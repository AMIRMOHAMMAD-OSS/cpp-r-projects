#include<iostream>
#include<cstdlib>
#include<bits/stdc++.h>
using namespace std;
int main(){
	int n,m,o,p,i=-1,k=-1;
	cout<<"Enter the number of rows in matris A = "<<endl;
	cin>>n;
		cout<<"Enter the number of columns in matris A = "<<endl;
		cin>>m;
		cout<<"Enter the numbers = "<<endl;
		int A[n][m];
		while(i<n-1)
		{
			i++;
			int j=-1;
			while(j<m-1)
			{
				j++;
				cin>>A[i][j];
			}
		}
		
		cout<<'\n'<<'\n'<<"Enter the number of rows in matris B = "<<endl;
	    cin>>o;
		cout<<"Enter the number of columns in matris B  = "<<endl;
		cin>>p;
		int B[o][p];
		cout<<"Enter the numbers = "<<endl;
		
		while(k<o-1)
		{
			k++;
			int l=-1;
			while(l<p-1)
		
			{
				l++;
				cin>>B[k][l];
			}
		}
	
	int C[n][p],z=-1,l=-1;
	while(z<p-1)
	{
		int i=-1,l=-1;
		z++;
	
	while(i<n-1)
	{
		i++;
		l++;
		int D=0,j=-1,k=-1;
		while(j<p)
		{
			j++;
			k++;
			D=A[i][j]*B[k][l]+D;
		}
		C[z][i]=D;
	}
   }
    cout<<'\n'<<'\n';
	for(int a=0; a <p; a++)
	{
		for(int b=0; b < n;b++)
		{
			cout<<C[b][a]<<"  ";
		}
		cout<<endl;
	}


system("pause");
return 0;
}