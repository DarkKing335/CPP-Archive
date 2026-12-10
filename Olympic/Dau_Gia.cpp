#include<iostream>
#include<math.h>
#define ll long long
using namespace std;
int snt(int n){
    if(n < 2){
        return 0; 
    }
    for(int i = 2; i <= sqrt(n); i++){
        if(n % i == 0){
            return 0; 
        }
    }
    return 1; 
}
bool sdx(int n)
{
	int x=n;
	int dao=0;
	while(n!=0)
	{
		dao=dao*10+n%10;
		n/=10;
	}
	if(dao==x)
		return true;
	return false;
}
int main()
{
	int dem=0;
	ll l,r;
	cin>>l>>r;
	for(int i=l;i<=r;i++)
	{
		if(snt(i)&&sdx(i))
		{
			dem++;
		}
	}
	cout<<dem;
}
