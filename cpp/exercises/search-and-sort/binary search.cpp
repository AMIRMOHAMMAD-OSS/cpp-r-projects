#include<iostream>
#include<cstdlib>
#include<cmath>
using namespace std;
int main()
{
	int a[9]={22,18,17,14,13,12,10,9}, M=7,N=0,Nu,S;
	
	cout<<"Enter the Number = "<<endl;
	cin>>Nu;
	while(M>=N)
	{
		S=floor((M+N)/2);
		if(Nu<a[S])
		{
			N=S+1;
		}
		else if(Nu> a[S])
		{ 
		M=S-1;
		}
		else
		{
			cout<<"Found"<<'\n';
			break;
		}
		
	}
	if(N>M)
	{
		cout<<"not found"<<endl;
	}
	system("pause");
	return 0 ;
}