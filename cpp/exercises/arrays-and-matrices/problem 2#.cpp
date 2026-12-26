#include<iostream>
#include<cstdlib>
using namespace std;
void Finder(int A[],int n, int M)
{int i=-1,j;
while(i<n)
{
	i++;
	j=i;
	while(j<n)
	{
		j++;
		if(A[i]+A[j]==M)
		{ 
		cout<<"Found :))"<<endl;
		break;
		}
		else{continue; }
		
    }
    if (j>=n)
	{ continue;}
	else{ break;}
}
if(i>=n)	
{ cout<<"Not found ): "<<endl;}
}


int main()
{
	int n,M;
cout<<"Enter the number of items of your array = "<<endl;
cin>>n;
cout<<"Enter the arrey = "<<endl;
for(int A[n],i=0;i<n;i++)
{
	cin>>A[i];
}
cout<<"Enter the respective number = "<<endl;
cin>> M;
int A[n];
Finder(A,n,M);
system("pause");
return 0;
}
