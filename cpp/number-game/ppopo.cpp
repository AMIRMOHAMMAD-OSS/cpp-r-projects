#include <iostream>
#include <vector>

using namespace std;

// Function to compare two arrays
bool are_equal(const vector<int>& a, const vector<int>& b) {
    return a == b;
}

// Function to generate results
void result_generator(const vector<int>& number, const vector<int>& guess) {
    vector<int> used(5, 0);
    string result(5, 'F');

    for (int i = 0; i < 5; i++) {
        if (guess[i] == number[i]) {
            result[i] = 'T';
            used[i] = 1;
        }
    }

    for (int i = 0; i < 5; i++) {
        if (result[i] == 'F') {
            for (int j = 0; j < 5; j++) {
                if (!used[j] && guess[i] == number[j]) {
                    result[i] = 'O';
                    used[j] = 1;
                    break;
                }
            }
        }
    }

    cout << result << endl;
}

int main() {
    vector<int> number(5), guess(5);

    for (int i = 0; i < 5; i++) {
        cin >> number[i];
    }

    for (int attempt = 0; attempt < 3; attempt++) {
        for (int j = 0; j < 5; j++) {
            cin >> guess[j];
        }

        if (are_equal(number, guess)) {
            cout << "You Entered!";
            return 0;
        }

        result_generator(number, guess);
        cout << "-----" << endl;
    }

    cout << "You Expelled!";
    return 0;
}