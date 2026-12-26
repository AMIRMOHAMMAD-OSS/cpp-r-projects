#include<iostream>
#include<string>
#include<fstream>
using namespace std;
int main()
{
	ofstream z("Fold/File 3.txt");
	string s;
	while(getline(cin,s) && s!="End")
	{z<<s<<endl;}

	return 0;
}