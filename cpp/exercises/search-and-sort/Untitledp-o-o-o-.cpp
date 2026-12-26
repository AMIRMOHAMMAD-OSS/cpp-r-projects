#include<iostream>
#include<cstdlib>
using namespace std;
void getarrey(int A[],int n)
{

	for(int i=0;i<n;i++)
	{
		cin>>A[i];
	}
}
void bubblesort(int A[],int n)
{
	bool a=1;
	for(int i=0;i<n && a;i++)
	{
		a=0;
		for(int j=0;j<(n-i); j++)
		{
			if(A[j]>A[j+1])
			{int t;
				t=A[j];
				A[j]=A[j+1];
				A[j+1]=t;
				a=1;
			}
		}
	}
}	


int  binarysearch(int A[],int l,int r,int x)
{
	if(r>=l)
	{
		int m=l+(r-l)/2;
		if(A[m]==x)
		{
			return m;
		}
		else if(A[m]>x)
		{
			return binarysearch(A,l,m-1,x);
		}
	else{
		return binarysearch(A,m+1,r,x);
	}
}
return -1;
	
}


int main()
{
int n,A[n],N;
	cout<<" How long is your array ? "<<endl;
	cin>>n;
	cout<<" Enter your array = "<<endl;
	getarrey(A,n);
	bubblesort(A,n);      
	cout<<" Enter the number that you are looking for = "<<endl;
	cin>>N;
	binarysearch(A,0,n-1,N);
	int r=binarysearch(A,0,n-1,N)	;
	if(r == -1)
	{
		cout<<"Number not found ";
	}
	else{
		cout<<" Found";
	}
	return 0;
	
}