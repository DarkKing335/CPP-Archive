#include <iostream>
#define MAX 10005
using namespace std;

int F[MAX][MAX];
int a[MAX][MAX];
int main() {
    int n, m;
    cin >> n >> m;
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= m; j++) {
            cin >> a[i][j];
        }
    }
    F[1][1] = a[1][1];
    for (int i = 2; i <= n; i++)
        F[i][1] = F[i-1][1] + a[i][1];
    for (int j = 2; j <= m; j++)
        F[1][j] = F[1][j-1] + a[1][j];

    for (int i = 2; i <= n; i++) {
        for (int j = 2; j <= m; j++) {
            F[i][j] = a[i][j] + min(F[i-1][j], F[i][j-1]);
        }
    }

    cout << F[n][m];
}

