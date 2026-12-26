#include<iostream>
#include<cstdlib>
using namespace std;
int main()
{/*int a,b,z;
cout<<"Enter a = ";
cin>>a;
cout<<"Enter b = ";
cin>>b;
z=a*b;
b==a;
a==z/b;
cout<<"a="<<a<<endl;
cout<<"b="<<b<<endl;
system("pause");
return 0;
}

int x[5];
for(int i=0;i<4;i++)
{
	cout<<"x["<<i<<"] = ";
	cin>>x[i];
}
cout<<"-----------\n";
for(int i=0; i<4 ; i++)
{
		cout<<"x["<<i<<"] = ";
		cout<<x[i]<<endl;
		
}
system("pause");
return 0;
}*/
char m='A';
int x[100],k=0, n;


for(int i=0;i<100;i++ )
{
x[i]= i*i;};

while(m!='N')
{
	cout<<"Enter the number = ";
	cin>> n;

while(n!=x[k])
{k++;
}
cout<<k<<'\n';
cout<<"You want to continue?";
cin>> m;
}
system("pause");
return 0;
}

	