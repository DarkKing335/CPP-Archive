#include<iostream>
#define ll long long
using namespace std;
ll gcd(ll a, ll b)
{
	while (b != 0) {
        ll r = a % b;
        a = b;
        b = r;
    }
    return a;
}
ll a[1000006];
int main()
{
	int t;
	cin >> t;
	while (t--) {
        int n;
        cin >> n;
        for (int i = 0; i < n; ++i) cin >> a[i];
        if (n == 1) 
		{
            cout << 2 << endl;
            continue;
        }
        ll ans = 0;
        ll next = 0; 
        int i = 0;
        for (; i + 1 < n; i += 2) 
		{
            ll  x = a[i], y = a[i+1];
            if (gcd(x, y) == 1 || x % y == 0 || y % x == 0) 
			{
                ans += 1;
            } else {
                ans += 2;
                next += 1;
            }
        }
        if (i < n) next += 1;
        if (next > 0) 
		{
            if (next % 2 == 0) ans += next / 2;
            else ans += (next + 3) / 2;
        }
        cout << ans << endl;
    }
}


