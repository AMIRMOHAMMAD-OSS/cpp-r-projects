#include<iostream>
#include<cstdlib>
using namespace std;
int main()
{
	int a[7]={23,3,2,56,9,10,8},i=0,j=0;
	for(i=0; i<7 ; i++)
	{
		for(j=0; j<(7-i); j++)
		{
			if(a[j]>a[j+1])
		
			{int t;
				t=a[j];
				a[j]=a[j+1];
				a[j+1]=t;
			}
		}
	}
	cout<<a[0]<<" "<<a[1]<<" "<<a[2]<<" "<<a[3]<<'\n';
	system("pause");
	return 0;
}