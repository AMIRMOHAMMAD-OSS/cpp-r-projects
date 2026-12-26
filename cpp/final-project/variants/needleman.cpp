#include<iostream>
#include<string>
#include<cmath>
using namespace std;
int main()
{
	string A="ATA",B="ATTA";
	
	int d,c=0,g=0,C[A.size()+1][B.size()+1];
	if(A.size() == B.size())
	{d=-1;}
	else 
	{d=A.size()-B.size();}
	if(d<0)
	{d=-d;}
	for(int i=0;i<B.size()+1;i++)
	{
	C[0][i]	= c;
	c=c-d;
	}
	 
	cout<<endl;
	for( int j=0;j<A.size()+1;j++)
	   {
		C[j][0]=g;
		g=g-d;}
	int s;
	for(int v=1;v<A.size()+1;v++)
	{
		for(int x=1;x<B.size()+1;x++)
		{
			if(A[v-1] == B[x-1])
			{s=5;}
			else{s=-3;}
			int q = max(C[v-1][x]-d, C[v][x-1]-d);
			C[v][x]=max(q,C[v-1][x-1]+s);
		}
	}

	cout<<'\n'<<'\n';
	for(int l=0; l <A.size()+1; l++)
	{
		for(int z=0; z<B.size()+1;z++)
		{
			cout<<C[l][z]<<'\t';
		}
		cout<<endl;
	}
	return 0;
}