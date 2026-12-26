#include<iostream>
#include<cstdlib>
using namespace std;
class Calculator
{	public:
		float A,B;
	
	float sum()	
	{
		cout<<"Sum of your numbers is =  "<<A+B<<endl;
		return A+B;
	}
	float minus()
	{
		cout<<"Subtraction of your numbers is = "<<A-B<<endl;
		return A-B;
	}
	float dev()
	{
		cout<<"Deviation of your numbers is = "<<A/B<<endl;
		return A/B;
	}
	float dot()
	{
		cout<<"Multipication of your numbers is = "<<A*B<<endl;
		return A*B;
	}
};

int main()
{   Calculator S;
    float a,b,c,d;
	cout<<" Enter the 1st number = "<<endl;
	cin>>a>>b;
	cout<<" Enter the 2nd number = "<<endl;
	cin>>c>>d;
	S.A=(a/b);
    S.B=(c/d);
	S.sum();
	S.minus();
	S.dev();
	S.dot();
	return 0;	
}
