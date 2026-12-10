#include <iostream>
#define MAX 100000

using namespace std;
long long f[MAX];
int main()
{
	f[1]=1;
	f[2]=2;
	for(int i=3;i<=90;i++)
	{
		f[i]=f[i-1]+f[i-2];
	}
	int t;
	cin>>t;
	while(t--)
	{
		int n;
		cin>>n;
		
		cout<<f[n]<<endl;
	}
}
