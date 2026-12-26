#include<iostream>
#include<cstdlib>
using namespace std;
int main()
{
	int b[2][3]={{1,2} , {2,3} },j=-1;
	while(j<1)
	{
		j++;
	int i=-1;
	while(i<2)
	{
		i++;
		cout<<b[j][i]<< " ";
	}
	cout<<'\n';
	
}
system("pause");
return 0;
}