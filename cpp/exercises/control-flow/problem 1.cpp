#include <iostream>
#include<cstdlib>
using namespace std;
int main()
{	int a,b,c;
	cout<<"Enter a = ";
	cin>>a;
	cout<<"Enter b = ";
	cin>>b;
	cout<<"Enter c = ";
	cin>>c;
	if(a>b && a>c)
      { cout<<"a is maximum"<<endl; }
       else if(b>a && b>c)
       {cout<<"b is maximum"<<endl;}
	   else{
	   	cout<<"c is maximum"<<endl;}
	   	
	   	if(a<b && a<c)
	   	{cout<<"a is minimum";
		   }
		   else if(b<a && b<c)
		   {cout<<"b is minimum"<<endl<<'\n';
		   }
		   else{cout<<"c is minimum"<<endl<<'\n';
		   }
	   system("pause");
	   return 0;
	  
}