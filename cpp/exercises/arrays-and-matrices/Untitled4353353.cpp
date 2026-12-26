#include<iostream>
#include<cstdlib>
using namespace std;
int main()
{
	int n=10,i=-1,j,b=0,N;
	cout<<"Enter your 10 memberd arrey = "<<endl;
	int A[n];
	for(int c=0;c<10;c++)
	{
		cin>>A[c];
	}
	
	while(i<10)
	{i++;
	
		j=i;
		N=A[i];
		while(j<10)
		{
			j++;
			if(N==A[j])
			{int b=0;
			
				for(int k=j;k<10;k++ )
            	{b++;
		         A[k]=A[k+1];
             	}
             	n--;
			}
			
			if(b!=0)
			{
				for(int l=i;l<10;l++ )
            	{b++;
		         A[l]=A[l+1];
             	}
             	n--;
			}
			
		}
		
		
	}
	
/*	int B[10-(b+1)],d=-1,c=-1,K;
	while(c<10-(b+1))
	{c++;
		while(d<10)
		{d++;
			if(A[d]!=0)
			{K=A[d];
			B[c]=K;
			break;}
			else{ continue;}
		}
	}*/
cout<<'\n';
for(int a=0;a<n;a++)
{
	cout<<A[a]<<"  ";
}
cout<<'\n';
system("pause");
return 0;
}