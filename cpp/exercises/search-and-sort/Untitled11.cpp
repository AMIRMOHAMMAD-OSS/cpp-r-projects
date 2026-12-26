#include <iostream>
#include<cstdlib>
using namespace std;
int main()

{
	int x[100],m=-1,n=0,s=-1,K;
	char A;
	A='Y';
	while(A!='N')
	{
	
	while(99>m)
	{
		m++;
		s++;
		x[m]=2*s+1;
		
	}
	
	cout<<"Enter your intended number = "<<'\t';
	cin>>K;
	if(K%2==0)
	{
		cout<<K<<" "<<"dosn't exist in your arrey! "<<endl;
			cout<<"Do You Want To Continue? "<<endl;
	cin>>A;
	}
	
	else if(K%2!=0)
	{
	
	
	while(x[n]!=K)
	{
		n++;
	}
	if((n+1)==1)
	{
		cout<<K<<" "<<"is the 1st number in your arrey "<<endl;
		
	}
	else if((n+1)==2)
	{cout<<K<<" "<<"is the 2nd number in your arrey"<<endl;
	
	}
	else(cout<<K<<" "<<"is the"<<" "<<n+1<<"th number in your arrey "<<endl);
	cout<<"Do You Want To Continue? "<<endl;
	cin>>A;
}
}
	system("pause");
	return 0;
	
	
	
}
