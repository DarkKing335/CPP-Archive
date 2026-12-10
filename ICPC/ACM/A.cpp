#include <iostream>
#include <vector>
#include <algorithm>
#define ll long long
using namespace std;

int main() {
    int T;
    cin >> T;
    while (T--) {
        int n;
        ll C, D;
        cin >> n >> C >> D;
        vector<ll> a(n), b(n);

        ll min_a = 1e18, max_a = -1e18;
        ll min_b = 1e18, max_b = -1e18;

        for (int i = 0; i < n; i++) {
            cin >> a[i];
            min_a = min(min_a, a[i]);
            max_a = max(max_a, a[i]);
        }

        for (int i = 0; i < n; i++) {
            cin >> b[i];
            min_b = min(min_b, b[i]);
            max_b = max(max_b, b[i]);
        }

        // S? l?n tang c?n thi?t d? thu h?p kho?ng cách
        ll need_a = max(0LL, max_a - min_a - C);
        ll need_b = max(0LL, max_b - min_b - D);
        ll k = max(need_a, need_b);

        bool valid = false;
        for (int i = 0; i < n; i++) {
            ll new_min_a = min_a;
            ll new_min_b = min_b;

            if (a[i] == min_a) new_min_a += k;
            if (b[i] == min_b) new_min_b += k;

            ll new_range_a = max_a - new_min_a;
            ll new_range_b = max_b - new_min_b;

            if (new_range_a <= C && new_range_b <= D) {
                valid = true;
                break;
            }
        }

        cout << (valid ? k : -1) << '\n';
    }
    return 0;
}
