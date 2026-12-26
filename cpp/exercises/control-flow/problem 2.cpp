#include <iostream>
#include<cstdlib>
using namespace std;
int main() 

	{
	float a,b;
	char n,m ;
	n='A';
	
	while(n!='N')
	{
	cout<<"Enter the operation = "<<endl;
	cin>>m;
	cout<<"Enter a =";
	cin>>a;
	cout<<"Enter b =";
	cin>>b;
	if(m == '+')
	{
	cout<<(a+b)<<'\n';
	}
	else if(m =='-')
	{cout<<(a-b)<<endl;}
	else if(m =='*')
	{cout<<(a*b)<<endl;
	}
	else if(m =='/')
	{cout<<(a/b)<<endl;
	}
	cout<<" You want to continue? " <<endl;
	cin>>n;
}
system("pause");
return 0;
}
	
	
	
	

