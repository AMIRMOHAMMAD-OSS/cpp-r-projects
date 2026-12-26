#include<iostream>
#include<cstdlib>
using namespace std;
int main()
{
int a=10 ,A[a] ;
cout <<" Enter the 5 memberd array = "<<endl;
for(int i=0;i<5;i++)
{
	cin>>A[i];
}

cout<<"Enter next 5 items in new array = "<<endl;

for(int j=5;j<10;j++)
{
	cin>>A[j];
}
cout<<" new array is = "<< endl;
for(int b=0;b<10;b++)
{
	cout<<A[b]<<" ";
}

return 0;
}
