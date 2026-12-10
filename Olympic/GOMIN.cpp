#include <bits/stdc++.h>
using namespace std;

int main() {
    int n, t;
    cin >> n >> t;
    vector<int> x(n+1);
    for (int i = 1; i <= n; i++) cin >> x[i];
    int k;
    cin >> k; 
    int bomb = x[k]; 
    int left = x[1], right = x[n];
    int ans = INT_MAX;
    ans = min(ans, (bomb - left) + (right - left));
    ans = min(ans, (right - bomb) + (right - left));
    if (bomb - left <= t) {
        ans = min(ans, (right - left));
    }
    if (right - bomb <= t) {
        ans = min(ans, (right - left));
    }
    cout << ans;
    return 0;
}

