#include<iostream>
#include<cstdlib>
using namespace std;
int main()
{
	int n,s;
	cout<<"Enter N = ";
	cin>>n;
	for(int k=1;k<n+1;k++)
	{
     s = 0;
	while(s<k)
		{s++;
		cout<<"*";}
	cout<<'\n';
	
	}
	system("pause");
	return 0;
}
	
