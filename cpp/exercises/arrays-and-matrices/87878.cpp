#include<iostream>
#include<cstdlib>
using namespace std;
int main()
{
	int m,n;
	cout<<" Enter the number of items = "<<endl;
	cin>>n;
	cout<<"Enter the arrey = "<<endl;
	int A[n];
	for(int i=0;i<n;i++)
	{
		cin>>A[i];
	}
	cout<<" which item from the arrey you want to delet ? "<<endl;
	cin>>m;
	for(int k=m;k<n;k++ )
	{
		A[k]=A[k+1];
	}
	n--;
	
	for(int s=0;s<n;s++)
	{
		cout<<A[s]<<" ";
	}
	cout<<endl;
	system("pause");
	
	return 0;
}