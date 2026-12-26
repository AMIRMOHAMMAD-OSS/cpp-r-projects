#include<iostream>
#include<cstdlib>
using namespace std;
int main()
{
	int n,i=-1,j,k,l
;
	cout<<"Enter the number of your items in array = "<<endl;
	cin>>n;
	cout<<" Enter your array = "<<endl;
	int A[n];
	for(int c=0;c<n;c++)
	{
		cin>>A[c];
	}
	
	while(i<n)
	{i++;
	j=i+1;
	while(j<n)
	{
	
		if(A[j]==A[i])
		{
			for(int k=j;k<n;k++)
			{
				A[k]=A[k+1];
			//	A[k-1]=A[k];
			}
			for(int l=i;l<n;l++)
			{
				A[l]=A[l+1];
			}
			n=n-(k-j)-(l-i);
		}
		else{j++;}
		
	}
		
	}
	
	cout<<'\n';
for(int a=0;a<n;a++)
{
	cout<<A[a]<<"  ";
}
cout<<'\n';
	
	system("pause");
	return 0;
}