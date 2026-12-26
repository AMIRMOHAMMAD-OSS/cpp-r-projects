#include<iostream>
#include<cstdlib>
using namespace std;
int FBN(int n)
{ 
 if(n<1)
{return 0;}
 else if(n!=1)
	{return FBN(n-1)+FBN(n-2); }
	
return 1;
}

int main()
{int n;
	cout<<"Enter n = "<<endl;
	cin>>n;
	cout<<endl<<FBN(n)<<endl;
	system("pause");
return 0;	
}