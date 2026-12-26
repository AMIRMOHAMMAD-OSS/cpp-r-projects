#include<iostream>
#include<cstdlib>
using namespace std;
int main()
{
	int x[8]={10,3,5,2,6,8,7,1};
	for(int i=0;i<7;i++)
	{
		int n,l;
		n=0;
		l=n;
		while(l<(7-i))
		
	{
		l++;
			if(x[i]<x[i+1])
		
	{
		int k;
		k=x[i];
		x[i]=x[i+1];
		x[i+1]=k;
	}
	
}
}
cout<< x[0]<<" "<<x[1]<<" "<<x[2]<<" "<<x[3]<<" "<<x[4]<<" "<<x[5]<<" "<<x[6]<<" "<<x[7]<<endl;
system("pause");
return 0;
}