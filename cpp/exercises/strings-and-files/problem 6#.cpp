#include<iostream>
#include<cstdlib>
#include<string>
using namespace std;

void TS(string A)
{
	for(int i=0;i<A.size();i++)
	{
		cout<<"*"<<" ";
	}
}
int main()
{   string A;
	cout<<" Enter your string : "<<endl;
	getline(cin,A);
	TS(A);
	cout<<endl;
	system("pause");
	return 0;
}