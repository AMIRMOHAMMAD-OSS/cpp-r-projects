#include<iostream>
#include<cstdlib>
using namespace std;
int main()
{
	int A[10]={2,5,10,9,6,7,12,13,18,19},i=0,N;
	cout<<"Enter N = "<<'\n';
	cin>>N;
	while(A[i] != N  )
	{ i++;
	}
	if(i>9)
	{ cout<<"N doesnt exist in this arrey "<<endl;
	}
	else
	{ cout<<"N exists in arrey"<<endl;
	}
	
	system("pause");
	return 0;
	
	
}