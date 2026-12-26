#include<iostream>
#include<cstdlib>
using namespace std;
int main()
{
	int n;
	char A;
	while(A!='N')
	{
	
	cout<<"Enter N = ";
	cin>>n;
	if(n==1)
	{cout<<1;
	}
	else if(n==2)
	{cout<<"1,1";}
	else(cout<<"1,1,2,");
	int a=2,x=1,b=n-3;
	while(b>0)
	{a=a+x;
	x=a-x;
	b--;
	cout<<a<<",";
	}
	cout<<'\n'<<"Do You Want to continue? "<<'\n';
	cin>>A;
}
system("pause");
return 0;
	
	
}