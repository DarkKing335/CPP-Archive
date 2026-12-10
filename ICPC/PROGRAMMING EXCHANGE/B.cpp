#include <iostream>
#include <algorithm>
#define MAX 10000
#define ll long long
using namespace std;

int a[MAX][MAX];
int dp[MAX][MAX];

int main() {
    int n;
    cin >> n;

    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
            cin >> a[i][j];

    int maxSide = 0;
    int count = 0;

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            if (a[i][j] == 1) {
                if (i == 0 || j == 0)
                    dp[i][j] = 1;
                else
                    dp[i][j] = min(dp[i-1][j], min(dp[i][j-1], dp[i-1][j-1])) + 1;

                if (dp[i][j] > maxSide) {
                    maxSide = dp[i][j];
                    count = 1;
                } 
                else if (dp[i][j] == maxSide) {
                    count++;
                }
            }
        }
    }

    cout << (ll)maxSide * count;
    return 0;
}

