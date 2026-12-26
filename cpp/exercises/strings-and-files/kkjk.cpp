#include<iostream>
#include<cstdlib>
#include<string>
#include<fstream>
using namespace std;
int main()
{   string s,n;
	/*ofstream b("S.txt");
	while(getline(cin,s) && s!="End")
	{
		b<<endl<<s;
	}
	
	ifstream a("S.txt");
	if(!a)
	{
		cout<<"file doesnt exist !"<<endl;
	}
	while(!a.eof())
	{
		getline(a,n);
	}*/
	s="ABCD";
	n="EFGH";
	cout<<s.append(n)<<endl;
	cout<<s;
	cout<<endl<<s.compare(n);
	cout<<endl<<s.substr(0,3)<<endl;
	s.insert(3,"J");
	s="ABCD";
	cout<<s.replace(1,2,"Wowed");
	
	return 0;
}