#include<iostream>
#include<cstdlib>
#include<string>
using namespace std;

void toUpper(char N)
{

	string A="ABCDEFGHIJKLMNOPQRSTUVWXYZ",B="abcdefghijklmnopqrstuvwxyz";
	int i=-1;
	while(i<26)
	{
	i++;
	char s=B[i];
	if(s==N)
	{cout<<endl<<A[i]<<endl<<endl;
	break;}
	
	}
	if(i==26)
	{cout<<endl<<N<<endl<<endl;}
}

int main()
{   char N;
    cout<<" Enter the letter = ";
    cin>>N;
    toUpper(N);
	
	
	system("pause");
	return 0;
}
