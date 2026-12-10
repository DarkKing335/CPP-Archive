#include <bits/stdc++.h>
#define MAX 100000000
using namespace std;
int f[MAX];
long long powerMod(long long a, long long b, long long n) {
    long long res = 1;
    a %= n;
    while (b > 0) {
        if (b % 2 == 1)
            res = (res * a) % n;
        a = (a * a) % n;
        b /= 2;
    }
    return res;
}

int main() {
    long long t;
    cin >> t;
    while (t--) {
        long long a, b, n, k, m;
        cin >> a >> b >> n >> k >> m;
        f[1] = a % m;
        f[2] = b % m;
        for (long long i = 3; i <= n; i++) {
            f[i] = ((f[i - 1] % m) + (f[i - 2] % m) + 1) % m;
        }

        long long sum = 0;
        for (long long i = 1; i <= n; i++) {
            sum = ((sum)%m + (powerMod(f[i]%m, k%m, m))%m) % m;
        }

        cout << sum % m << endl;
    }
}

