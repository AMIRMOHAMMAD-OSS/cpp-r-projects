#include<iostream>
#include<cstdlib>
#include<string>
#include<fstream>
using namespace std;
int main()
{
	ifstream b("B.txt");
	if(!b)
	{
		cout<<"file not found "<<endl;
	}
	string M,K;
	cout<<"Whose phone number are you looking for ? "<<endl;
	cin>>M;
	while(!b.eof())
	{
	    getline(b,K);
	    if((K.substr(0,M.size())== M))
	{
			cout<<K<<endl;
			break;}
	}
	if(b.eof())
	{
		cout<<"Contact does not exist ! "<<endl;
	}
system("pause");
return 0;	
}