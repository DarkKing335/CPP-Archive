#include <bits/stdc++.h>
#define ll long long
using namespace std;

bool check(ll x, ll b) {
    ll di = x % b; 
    x /= b;
    while (x > 0) {
        if (x % b != di) return false; 
        x /= b;
    }
    return true;
}

int main() {    
    int t;
    cin >> t;
    while(t--) {
        ll x;
        cin >> x;
        ll ans = 0;
        int i=2;
        while(true) {
            if (check(x, i)) {
                ans = i;
                break; 
            }
            i++;
        }
        cout << ans<<endl;
    }
}

