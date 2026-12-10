#include<iostream>
#include<vector>
#include<set>
#define mod 10000
using namespace std;
int a[9999];
int main()
{
	int k,n;
	cin>>k;
	for(int i=0;i<k;i++)
	{
		cin>>n;
		a[n%mod]++;
	}
	int res = 0;
    for (int i = 2010; i <= 9999; i++)
    {
        if (a[i] > 0)
        {
            if (a[i] <= 5)
                res += 100;
            else
                res += 100 + (a[i] - 5);
        }
    }

    cout << res;

}
