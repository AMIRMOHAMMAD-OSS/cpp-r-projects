#include<iostream>
#include<cstdlib>
using namespace std;
int main()
{
	int i=-1,j,A[10];
	bool x;
	cout<<"Enter your 10 memberd arrey = "<<endl;
	for(int c=0;c<10;c++)
	{cin>>A[c];}	
	while(i<10)
	{i++;
		x=0;
		j=i;
		while(j<10)
		{j++;
			if(A[j]==A[i])
			{x=1;
			break;}
		}
		int k=i;
		if(i!=0)
		{
		while(k>-1)
		{
			k--;
				if(A[k]==A[i])
			{
				x=1;
				break;
			}	
		}
	   }
		if(!x)
		{
			cout<<A[i]<<" ";
		}	
}
cout<<endl;
system("pause");
return 0;
}
	