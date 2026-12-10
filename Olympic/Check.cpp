#include<iostream>
#include<math.h>
#define ll long long

using namespace std;

int main()
{
	int n;
	cin>>n;
	int ans=1;
	for(int i=1;i<=n;i++)
	{
		ans*=i;
	}
	cout<<ans<<" "<<n*n*n;
}
