#include<iostream>
#include<string>
#include<cmath>
using namespace std;
class Needleman{
	
	public :
		int score;
		int vector;
		
		
};

int main()
{   
    string s1,s2;
    bool k;
    int i,j,l1=s1.size(),l2=s2.size();
	Needleman Smat[l1+1][l2+1];
	Smat[0][0].score = Smat[0][0].vector=0;
	
		cout<<"Enter the 1st sequence = "<<endl;
	cin>>s1;
	cout<<"Enter the 2nd sequence = "<<endl;
	cin>>s2;
	
	for(int b=1;b<l2+1;b++)
	{
		Smat[0][b].score= -4*b;
		Smat[0][b].vector=2;
	}
	for(int a=1; a<l1+1;a++)
	{
		Smat[a][0].score= -4*a;
		Smat[a][0].vector= 1;
	}
	
	for(int a=1;a<l1+1;a++)
	{
		for(int b=1;b<l2+1;b++)
		{
			if(Smat[a][b-1].score>Smat[a-1][b].score)
			{
				i=Smat[a][b-1].score-4;
				k=1;
			}
			else{
				i=Smat[a-1][b].score-4;
				k=0;
			}
			if(s1[a-1]==s2[b-1])
			{
				j=Smat[a-1][b-1].score+5;
				
			}
			else{
				j=Smat[a-1][b-1].score-4;
			}
			if(j>=i)
			{
				Smat[a][b].score=j;
				Smat[a][b].vector=0;
			}
			else if(i>j && k)
			{
				Smat[a][b].score=i;
				Smat[a][b].vector=2;
			}
			if(i>j && !k)
			{
					Smat[a][b].score=i;
				Smat[a][b].vector=1;
			}
		}
	}
	
	string as1="",as2="";
	i=l1,j=l2;
	while(i>0 || j>0)
	{
		
	}
	cout<<'\n'<<'\n';
	for(int c=0; c <s1.size()+1; c++)
	{
		for(int d=0; d<s2.size()+1;d++)
		{
			cout<<Smat[c][d].score<<"  ";
		}
		cout<<endl;
	}
	



	return 0;
	
}
