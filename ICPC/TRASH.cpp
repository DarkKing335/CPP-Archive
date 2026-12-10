#include <iostream>
#include <vector>
#define ll long long
using namespace std;

int main() {
    ll n;
    ll t;
    cin >> n >> t;

    vector<ll> x(n);
    for (int i = 0; i < n; i++) cin >> x[i];

    ll dem = 0;
    ll sum = 0;
    ll l = 0;

    for (int r = 0; r < n; r++) {
        sum += x[r];
        while (l <= r && sum > t) {
            sum -= x[l];
            l++;
        }
        if (l <= r) {
            dem += (r - l + 1);
        }
    }

    cout << dem;
}

