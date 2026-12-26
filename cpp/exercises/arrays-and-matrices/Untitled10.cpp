#include<iostream>
#include<cstdlib>
using namespace std;
int main()
{int n,m, a[10],k,i=0;
	cout<<"Enter the number of arrey's items = "<<endl;
	cin>>n;
	cout<<"Enter the arrey = "<<endl;
	while(i<10)
	{i++;
		cin>>a[i];
		
	}
	cout<<endl<<" Which item on the arrey you want to dellet? "<<endl;
	cin>>m;
	
	for(k=m;k<10;k++)
	{
		a[k]=a[k+1];
	}
	
	for(int s=0;s<n;s++)
	{
		cout<<a[s]<<" ";
	}
	
	system("pause");
	return 0;
	
}
