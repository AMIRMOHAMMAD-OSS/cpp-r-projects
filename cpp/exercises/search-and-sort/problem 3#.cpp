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

void binarysearch(int A[],int n,int N)
{
	int m,l=0,h=n;
	while(l<=h)
	{
		m=(l+h)/2;
		if(N<A[m])
		{
			h=m-1;
		}
		else if(N>A[m])
		{
			l=m+1;
		}
		else{
			cout<<endl<<"found";
			break;
		}
	}
	if(l>h)
	{
		cout<<endl<<"Not found "<<endl;
	}
}




int main()
{   int n,A[n],N;
	cout<<" How long is your array ? "<<endl;
	cin>>n;
	cout<<" Enter your array = "<<endl;
	getarrey(A,n);
	bubblesort(A,n);      
	cout<<" Enter the number that you are looking for = "<<endl;
	cin>>N;
	binarysearch(A,n,N);

	return 0;
}