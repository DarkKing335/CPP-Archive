#include <bits/stdc++.h>
using namespace std;

int main() {
	int t;
    cin >> t;
    while (t--) {
        int n, m;
        cin >> n >> m;

        vector<int> a(n + 1);
        for (int i = 1; i <= n; ++i) cin >> a[i];

        vector<int> b(m + 1);
        for (int j = 1; j <= m; ++j) cin >> b[j];

        vector<int> owner(m + 1, 0); 
        vector<bool> used(m + 1, false);
        bool ok = true;

        for (int i = 1; i <= n && ok; ++i) {
            int target = a[i];
            vector<int> dp(target + 1, -1);
            dp[0] = 0;

            for (int j = 1; j <= m; ++j) {
                if (used[j]) continue;
                for (int s = target; s >= b[j]; --s) {
                    if (dp[s - b[j]] != -1 && dp[s] == -1) {
                        dp[s] = j;
                    }
                }
            }

            if (dp[target] == -1) {
                ok = false;
                break;
            }
            int s = target;
            while (s > 0) {
                int j = dp[s];
                owner[j] = i;
                used[j] = true;
                s -= b[j];
            }
        }

        if (!ok) {
            cout << -1 << "\n";
        } else {
            for (int j = 1; j <= m; ++j) {
                cout << owner[j];
                if (j < m) cout << " ";
            }
            cout << "\n";
        }
    }

    return 0;
}
