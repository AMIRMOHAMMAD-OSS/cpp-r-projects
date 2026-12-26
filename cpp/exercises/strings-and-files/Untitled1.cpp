#include<iostream>
#include<string>
#include<fstream>
using namespace std;
int main()
{
	ifstream a;
	a.open("text.txt");
if(!a)
{
	cout<<"File doesnt exist !"<<endl;
	return 0;
}
string s;
//while(a>>s)
/*while(!a.eof())
{
	a>>s;
cout<< s<<" ";
}*/
while(!a.eof())
{
	getline(a,s);
	cout<<s<<endl;
}

return 0 ;
}