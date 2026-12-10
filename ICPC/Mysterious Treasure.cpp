#include<iostream>
#include<math.h>
#define ll long long

using namespace std;

int main()
{
	ll t;
	cin>>t;
	while(t--)
	{
		ll n;
		cin>>n;
		ll dem=0;
		for(long i=1;i*i<n;i++)
		{
			if(n%i==0) 
			{
				dem++;
				if(i*2<n && (n/i)*2<n) dem++;
			}
			
		}
		if(dem>=3)
		{
			cout<<"YES"<<endl;
		}
		else
		{
			cout<<"NO"<<endl;
		}
	}
	
}
