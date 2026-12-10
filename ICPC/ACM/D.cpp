#include <bits/stdc++.h>
#define ll long long
#define MAX 100005
using namespace std;

const ll MOD = 1e9+7;

ll power(ll base, ll exp) {
    ll res = 1;
    base %= MOD;
    while (exp > 0) {
        if (exp % 2)
            res = res * base % MOD;
        base = base * base % MOD;
        exp /= 2;
    }
    return res;
}

ll modl(ll n) {
    return power(n, MOD - 2);
}

map<ll, int> snt(ll n) {
    map<ll, int> m;
    for (ll i = 2; i * i <= n; i++) {
        if (n % i == 0) {
            int dem = 0;
            while (n % i == 0) {
                n /= i;
                dem++;
            }
            m[i] = dem;
        }
    }
    if (n > 1) m[n] = 1;
    return m;
}

ll tinh(ll p, int a, int k) {
    static long long dp[2][MAX];
    for (int b = 0; b <= a; b++)
        dp[0][b] = power(p, b);

    for (int i = 1; i <= k; i++) {
        int curr = i % 2;
        int prev = (i - 1) % 2;
        dp[curr][0] = 1;
        for (int b = 1; b <= a; b++) {
            ll nghichdao = modl(b + 1);
            ll temp1 = dp[prev][b];
            ll temp2 = b * dp[curr][b - 1] % MOD;
            dp[curr][b] = nghichdao * (temp1 + temp2) % MOD;
        }
    }
    return dp[k % 2][a];
}

void giai() {
    ll n;
    int k;
    cin >> n >> k;
    map<ll, int> m = snt(n);
    ll kq = 1;
    for (map<ll, int>::iterator it = m.begin(); it != m.end(); ++it) {
        ll p = it->first;
        int a = it->second;
        ll tich = tinh(p, a, k);
        kq = kq * tich % MOD;
    }
    cout << kq << endl;
}

int main() {
    giai();
    return 0;
}

