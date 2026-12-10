#include <bits/stdc++.h>
#define ll long long
using namespace std;

int main()
{
	freopen("bt.INP", "r", stdin);
	freopen("bt.OUT", "w", stdout);
	double h,x,y,g,k1,d;
	cin>>h>>x>>y;
	g=x-y;
	ll k=ceil((h-x)/g);
	k1=k*g;
	d=h-k1;
	ll k2=ceil((12*d)/x);
	ll kq=k*24+k2;
	cout<<kq;
}
