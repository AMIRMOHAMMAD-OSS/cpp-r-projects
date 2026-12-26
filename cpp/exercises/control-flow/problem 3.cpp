#include<iostream>
#include<cstdlib>
using namespace std;
int main()
{
	float k,n,M = 0,S=0;
	cout<<"Enter the number of the courses = ";
	cin>>k;
	cout<<"Enter the number of the students = ";
	cin>> n;
	float N=n;
	for( N>0;N--;)
	{
	float K=k;
	
	while(K>0)
	{
		K--;
		float p,v;
	cout<<"Enter your score = ";
	cin>>p;
	cout<<"Enter the impact factor = ";
	cin>>v;
	S=S+p*v;
	M=M+v;
	}
	cout<<"Your GPA is = "<<S/M<<endl;
	
}
	
	
	system("pause");
	return 0;
	
}