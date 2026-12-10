#include<iostream>
#include<vector>
#define MAX 100000
using namespace std;


int main()
{
	int n,m;
	cin>>n>>m;
	vector<int> a(n);
	vector<int> b(n);
	bool check[MAX]=false;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i];
	}
	for(int j=1;j<=m;j++)
	{
		cin>>b[j];
	}
	for(int j=1;j<m;i++)
	{
		for(int i=1;i<=n;i++)
		{
			if(a[i]==j)
			{
				check[i]==true;
			}
		}
	}
}
