#include<iostream>
#include<cstdlib>
using namespace std;
int FIB(int x)
{
	if(x!=0)
	{
		return x + FIB(x-1);
	}
	return 0;
}
int main()
{  
	int N;
	cin>> N;
	cout<<endl<<FIB(N)<<endl;
	return 0;
}