#include<iostream>
#include<cstdlib>
#include<string>
#include<fstream>
using namespace std;
int main()
{ string S;
 ofstream a("B.txt");
 
 while(getline(cin,S) && S!="End")
 
 { 
 	a<<S<<endl;
 }
 
	ifstream b("B.txt");
	if(!b)
	{
		cout<<"file not found "<<endl;
	}
	string M,K;
	cout<<"Whose phone number are you looking for ? "<<endl;
	cin>>M;
	while(!b.eof())
	{ b>>K;
	if(K==M)
	{
		b>>K;
		cout<<endl<<K<<endl;
		break;
	}
    }
    if(b.eof())
    {
    	cout<<"Contact does not exist ! "<<endl;
	}
	return 0;
}
    
    