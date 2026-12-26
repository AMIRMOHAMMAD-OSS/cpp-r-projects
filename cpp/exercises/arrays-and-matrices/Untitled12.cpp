#include<iostream>
#include<cstdlib>
using namespace std;
int main()
{
/*	int x[5]={10,3,2,1,4}, y[5]={4,3,5,7,8},i=0,z[5];
	while(i<5)
	{
	z[i]=x[i]*y[i];
		i++;	
		
	}
	cout<<z[0]<<" "<<z[1]<<" "<<z[2]<<" "<<z[3]<<" "<<z[4]<<endl;
	*/
	
	int x[100][100],i=0,k,j=-1;
	while(j<100)
	{
	j++;
	i=0;
	while(i<100)
	{
		k=2*i+1;
		i++;
		x[i][j]=k;
		
		
	}
}
    cout <<x[2][2]<<'\n';
	system("pause");
	return 0;
	
}