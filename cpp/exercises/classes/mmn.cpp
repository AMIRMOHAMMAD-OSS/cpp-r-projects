#include<iostream>
#include<cstdlib>
using namespace std;
class Car
{
	public:
		int A,B,C,n,M=0;
		
	int L()
	{
	 cout<<A+B+C;
	 return A+B+C;
		
	}
	
	int N(int n)
	{
	 for(int a=0;a<n;a++)	
	 {
	 	M=M+A*B*C;
	 }
	 cout<<"\n"<<M;
	 return M;
	}
	
};
int main()
{   int a,b,c,N;
Car K ;
	cin>>a>>b>>c;
	K.A=a;
	K.B=b;
	K.C=c;
	cin>>N;
	K.n=N;
	K.N(N);
	return 0;
	
}