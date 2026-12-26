#include<iostream>
#include<cstdlib>
using namespace std;
void Print(int Arrey[],int x)

{
int i=0;
while(i<x)
{
	cout<<Arrey[i]<<" ";
	i++;
	
}
}


int main()
{
int A[10]={1,2,3,4,5,6,7,8,9,10};
Print(A,9);
return 0;
}