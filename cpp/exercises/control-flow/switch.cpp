#include<iostream>
#include<cstdlib>
using namespace std;
int main()
{
int a;
cin>>a;
switch(a)
{
	case 1:
		cout<<"Saturday\n";
	case 2:
		cout<<"sunday\n";
	case 3:
		cout<<"monday\n";
	case 4:
		cout<<"tuesday\n";
	case 5:
		cout<<"thirsday\n";
	case 6:
		cout<<"wednesday\n";
	case 7:
		cout<<"friday\n";
}
return 0;
}