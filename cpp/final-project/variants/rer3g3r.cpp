#include<iostream>
#include<cstdlib>
#include<string>
#include<vector>
using namespace std;


	const int gappenalty = -2,matchscore=1,mismatchpenalty=-1;
	string s1,s2;
		int n=s1.size(),m=s2.size();
	int max(int a,int b,int c)
	{
		return(max(max(a,b),c));
	}
	void needle(string s1,string s2,string&al_s1,string&al_s2)
	{
		int n=s1.size(),m=s2.size();
		vector<vector<int>> A(n+1,vector<int>(m+1)) , traceback(n+1,vector<int>(m+1));
		
		for(int i=0;i<n+1;i++)
		{
			A[i][0]=i*gappenalty;
			traceback[i][0]=1;
		}
		for(int j=1;j<m+1;j++)
		
	{
		A[0][j]=j*gappenalty;
		traceback[0][j]=2;
			
	}
	
	for(int i=1;i<n+1;i++)
	{
		for(int j=1;j<m+1;j++)
		{
			int mscore;
			if(s1[i-1]==s2[j-1])
			{
			mscore= matchscore;}
			else{
			mscore=mismatchpenalty;}
			int discore=A[i-1][j-1]+mscore;
			int upscore=A[i-1][j]+gappenalty;
			int leftscore=A[i][j-1]+gappenalty;
			A[i][j]=max(discore,upscore,leftscore);
			if(A[i][j]==discore)
			{
				traceback[i][j]=0;
			}
			else if(A[i][j]==upscore)
			{
				traceback[i][j]=1;
			}
			else{
			traceback[i][j]=2;	
			}
			
			
		}
	}


int i=n,j=m;

while(i>0 || j>0){
	if (traceback[i][j] == 0)
	{
		al_s1=s1[i-1]+al_s1;
		al_s2=s2[j-1]+al_s2;
		i--;
		j--;
	}
	else if(traceback[i][j] == 1)
	{
		al_s1=s1[i-1]+al_s1;
		al_s2="-"+al_s2;
		i--;
	}else{
		al_s1="-"+al_s1;
		al_s2=s2[j-1]+al_s2;
		j--;
	}
	
}

}

int main()
{
	string s1,s2,al_s1,al_s2;
cout<<"Enter the first sequence = "	<<endl;
cin>>s1;
cout<<"Enter the second sequence = "<<endl;
cin>>s2;
//cout<<"Aliged score is = "<<needle(s1,s2,al_s1,al_s2)<<endl<<endl;
cout<<al_s1<<endl<<al_s2<<endl<<"Longest common subsequence of s1 & s2 is = "<<endl;
for(int l=0;l<max(al_s1.size(),al_s2.size());l++)
{   
	if(al_s1[l]==al_s2[l])
	{
		cout<<al_s1[l];
	}
}
return 0;

}