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
 return 0;
}