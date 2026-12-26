#include<iostream>
#include<string>
#include<fstream>
using namespace std;
int main()
{
ifstream a;
ofstream b;
fstream c;

a.open("127");
//ifstream a("127")
if(!a);
{
	cout<<"file cannot be open!"<<endl;
}
return 0;	
}