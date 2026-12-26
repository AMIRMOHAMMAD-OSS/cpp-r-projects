#include<iostream>
#include<cstdlib>
#include<string>
using namespace std;
class Rec {
	public:
		int A,B;
		bool h=1;
		int S()
		{
			
			cout<<"Area = "<<A*B<<endl;
			return A*B;
		}
		int M()
		{
			cout<<"perimeter = "<<2*(A+B)<<endl;
			return 2*(A+B);
		}
		int C()
		{   
			if(A<=0 or B<=0)
			{
				cout<<"Try another value !"<<endl;
				h=0;
			}
			
			return h;
		}
};
int main()
{  int a,b;  
Rec S;
	cout<<"Enter the sides of your rectangle = "<<endl;
	cin>>a>>b;
	S.A=a;
	S.B=b;
	if(S.C()==1)
	{
	S.M();
	S.S();
    }
	return 0;	
}