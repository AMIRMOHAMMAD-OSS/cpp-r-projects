#include<iostream>
#include<cstdlib>
using namespace std;
int main()
{
	int a[4]={23,3,2,56},i=0,j=0;
	bool sw=1;
	/*for(i=0; i<4 ; i++)
	{
		for(j=0; j<(4-i); j++)
		{
			if(a[j]>a[j+1])
		
			{int t;
				t=a[j];
				a[j]=a[j+1];
				a[j+1]=t;
			}
		}
	}*/
	for(i=0; i<4 && sw ;i++)
	{
		sw=0;
		for(j=0; j<(4-i) ; j++)
		{
			if(a[j]>a[j+1])
			{int t;
				t=a[j];
				a[j]=a[j+1];
				a[j+1]=t;
				sw=1;
			}
		}
	}
	
	cout<<a[0]<<" "<<a[1]<<" "<<a[2]<<" "<<a[3]<<'\n';
	system("pause");
	return 0;
}