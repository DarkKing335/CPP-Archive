#include <bits/stdc++.h>
#define ll long long
using namespace std;

ll nhan(ll a, ll b, ll mod) {
    ll res = 0;
    a %= mod;
    b %= mod;
    while (b > 0) {
        if (b & 1) {
            res += a;
            if (res >= mod) res -= mod;
        }
        a <<= 1;
        if (a >= mod) a -= mod;
        b >>= 1;
    }
    return res;
}

ll pow_mod(ll a, ll e, ll mod) {
    ll r = 1 % mod;
    a %= mod;
    while (e > 0) {
        if (e & 1) r = nhan(r, a, mod);
        a = nhan(a, a, mod);
        e >>= 1;
    }
    return r;
}

int main() {
    ll n, k, m, p;
    cin >> n >> k >> m >> p;

    ll l = k - 1;
    ll mod2 = p * 2LL;

    ll a2 = pow_mod(m, l, mod2); 
    ll a = a2 % p;

    ll kq = l * (m + 1);
    ll B_mod = ((l % p) * ((m + 1) % p)) % p;

    ll loai;
    if (kq % 2 == 0) 
	{
        ll B2 = ((kq / 2) % p + p) % p;
        loai = nhan(a, B2, p);
    } 
	else 
	{
        ll div = ((a2 / 2) % p + p) % p;
        loai = nhan(div, B_mod, p);
    }

    ll ans = (nhan(a, n % p, p) - loai) % p;
    if (ans < 0) ans += p;

    cout << ans << endl;
}

