#include <torch/torch.h>
#include <torch/nn.h>
#include <torch/optim.h>
#include <torch/script.h>
#include <iostream>
#include <vector>
#include <string>
#include <math.h>

using namespace torch;
using namespace torch::nn;
using namespace torch::optim;
using namespace torch::indexing;

class CfgNode {
public:
    CfgNode() {}
    ~CfgNode() {}
    void merge_from_dict(std::unordered_map<std::string, torch::Tensor> d) {
        for (auto& item : d) {
            std::string key = item.first;
            torch::Tensor val = item.second;
            if (val.isTensor()) {
                std::cout << "command line overwriting config attribute " << key << " with " << val << std::endl;
            }
        }
    }
};

class SelfAttentionImpl : public torch::nn::Module {
public:
    SelfAttentionImpl(int n_embd, int n_head, int block_size, float attn_pdrop, float resid_pdrop) :
        n_embd(n_embd), n_head(n_head), block_size(block_size), attn_pdrop(attn_pdrop), resid_pdrop(resid_pdrop) {
        c_attn = torch::nn::Linear(torch::nn::LinearOptions(n_embd, 3 * n_embd));
        c_proj = torch::nn::Linear(torch::nn::LinearOptions(n_embd, n_embd));
        attn_dropout = torch::nn::Dropout(torch::nn::DropoutOptions(attn_pdrop));
        resid_dropout = torch::nn::Dropout(torch::nn::DropoutOptions(resid_pdrop));
        bias = torch::tril(torch::ones({block_size, block_size})).unsqueeze(0).unsqueeze(0);
    }

    torch::Tensor forward(torch::Tensor x) {
        int64_t B = x.size(0);
        int64_t T = x.size(1);
        int64_t C = x.size(2);

        torch::Tensor q, k, v;
        std::tie(q, k, v) = c_attn->forward(x).chunk(3, 2);
        k = k.view({B, T, n_head, C / n_head}).transpose(1, 2);
        q = q.view({B, T, n_head, C / n_head}).transpose(1, 2);
        v = v.view({B, T, n_head, C / n_head}).transpose(1, 2);

        torch::Tensor att = torch::matmul(q, k.transpose(-2, -1)) * (1.0 / sqrt(k.size(-1)));
        att = att.masked_fill(bias.index({Slice(), Slice(), Slice(0, T), Slice(0, T)}) == 0, -INFINITY);
        att = torch::softmax(att, -1);
        att = attn_dropout->forward(att);

        torch::Tensor y = torch::matmul(att, v);
        y = y.transpose(1, 2).contiguous().view({B, T, C});
        y = resid_dropout->forward(c_proj->forward(y));

        return y;
    }

private:
    torch::nn::Linear c_attn;
    torch::nn::Linear c_proj;
    torch::nn::Dropout attn_dropout;
    torch::nn::Dropout resid_dropout;
    torch::Tensor bias;
    int n_head;
    int n_embd;
    int block_size;
    float attn_pdrop;
    float resid_pdrop;
};

TORCH_MODULE(SelfAttention);

int main() {
    torch::Tensor x = torch::randn({2, 10, 64});
    CfgNode config;
    SelfAttention self_attention(64, 8, 10, 0.1, 0.1);
    torch::Tensor output = self_attention->forward(x);
    std::cout << output << std::endl;

    return 0;
}

