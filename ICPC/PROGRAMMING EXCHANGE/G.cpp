#include<iostream>
using namespace std;
double a1,b1,c1,a2,b2,c2,a3,b3,c3;
bool check()
{
	if(a1!=a2 || a1!=a3) return false;
	if(a1*a2*a3!=a1*b1*c1+a2*b2*c2+a3*b3*c3) return false;
	if(a1!=b1 && a2!=b2 && a3!=b3) return false;
	return true;
}
int main()
{
	int t;
	cin>>t;
	while(t--)
	{
		bool kq=false;
		
		cin>>a1>>b1>>c1>>a2>>b2>>c2>>a3>>b3>>c3;
		if(check()) kq=true;
		if(kq) cout<<"TRUE"<<endl;
		else cout<<"FALSE"<<endl;
	}
}
