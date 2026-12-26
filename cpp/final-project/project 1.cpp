#include<iostream>
#include<string>
#include<cmath>
using namespace std;
int main()
{
	string A,B;
	cin>>A;
	cin>>B;
	int m=-1,b,l;
	int C[A.size()+1][B.size()+1];
	for(int i=0;i<B.size()+1;i++)
	{C[0][i]=0;}
	for(int j=0;j<A.size()+1;j++)
	{C[j][0]=0;}
	for(int a=1;a<A.size()+1;a++)
	{	b=0;
		l=-1;
		m++;
		while(b<B.size())
		{   b++;
		    l++;
			if(B[m]==A[l])
			{C[a][b]=C[a-1][b-1]+1;}
			else{C[a][b]=max(C[a][b-1],C[a-1][b]);}
		}
	}
	cout<<'\n';
	for(int v=1;v<A.size()+1;v++)
	{
		for(int x=1;x<B.size()+1;x++)
		{
			if(C[v-1][x]==C[v][x]-1 && C[v][x-1]==C[v][x]-1 && C[v-1][x-1]==C[v][x]-1)
			{
				cout<<A[x-1];
			   	break;
			}
		}
	}
	cout<<'\n'<<'\n';
	for(int c=0; c <A.size()+1; c++)
	{
		for(int d=0; d<B.size()+1;d++)
		{
			cout<<C[c][d]<<"  ";
		}
		cout<<endl;
	}
	return 0;

}