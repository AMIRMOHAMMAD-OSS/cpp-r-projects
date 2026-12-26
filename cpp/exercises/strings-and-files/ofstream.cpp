#include<iostream>
#include<string>
#include<fstream>
using namespace std;
int main()
{
	ofstream z("ABC/APPLE.txt");
	string S;
	while(getline(cin,S) && S!="end")
	{
		z<<S<<" ";
	}
	return 0;
}