#include<iostream>
#include<cstdlib>
using namespace std;
int Factoriel(int x)
{
	if(x!=0)
	{
		return x*Factoriel(x-1);
	}
	return 1;
}
int main()
{  
	int N;
	cin>> N;
	cout<<endl<<Factoriel(N)<<endl;
	return 0;
}