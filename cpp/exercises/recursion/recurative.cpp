#include<iostream>
#include<cstdlib>
using namespace std;
int power(int a,int b)
{
	if(b>0)
	{ return a*power(a,b-1);
	}
	else{
		return 1;
	}
}
int main()
{
	int a,n;
	cout<<"Enter a = "<<endl<<"Enter n ="<<endl;
	cin>>a>>n;
	cout<<power(a,n);
	return 0;
}