#include <bits/stdc++.h>
#define MAX 100005
using namespace std;
int a[MAX],b[MAX],dp[MAX];
int main() {
    int n;
    cin >> n;
    long long total = 0;
    for (int i = 0; i < n; i++) {
        cin >> a[i] >> b[i];
        total += a[i];
    }

    for (int i = 0; i < n; i++) {
        for (int j = total; j >= b[i]; j--) {
            dp[j] = max(dp[j], dp[j - b[i]] + 1);
        }
    }

    int Full = dp[total];
    cout << n - Full;

}

