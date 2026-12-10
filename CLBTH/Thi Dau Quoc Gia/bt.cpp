#include<iostream>
using namespace std;

int main()
{
	freopen("bt.INP", "r", stdin);
	freopen("bt.OUT", "w", stdout);
	int n,k;
	cin>>n>>k;
	int sum=(n-k)*(n-k+1)*0.5;
	cout<<sum-k;
}
