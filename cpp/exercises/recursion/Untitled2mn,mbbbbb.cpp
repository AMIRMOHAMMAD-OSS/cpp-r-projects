#include<iostream>
#include<cstdlib>
using namespace std;
int M(int n)
{

	if(n<=0)
	{
		return 0;
	}
	
	else if(n!=1)
	{
	return M(n-1)+M(n-2);}
	return 1;
	
}
int main ()
{   int n;
	cin>>n;
	cout<<"\n"<<M(n)<<endl;
	return 0;
}