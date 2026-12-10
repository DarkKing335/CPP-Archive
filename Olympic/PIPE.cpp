#include <iostream>
#include <string.h>
using namespace std;

struct Point {
    int trace; 
    int dir;   
};

void huong(int x1, int y1, int &x2, int &y2, int k) {
    int x = x2 - x1, y = y2 - y1;

    if (x == 0 && y == 1) { 
        if (k == 2) y2++;
        if (k == 0) x2++;
        if (k == 1) x2--;
    }
    if (x == 0 && y == -1) {
        if (k == 2) y2--;
        if (k == 0) x2--;
        if (k == 1) x2++;
    }
    if (x == 1 && y == 0) { 
        if (k == 2) x2++;
        if (k == 0) y2--;
        if (k == 1) y2++;
    }
    if (x == -1 && y == 0) { 
        if (k == 2) x2--;
        if (k == 0) y2++;
        if (k == 1) y2--;
    }
}

int main() {
    int n, m, k, x, y, z;
    cin >> m >> n >> k;

    Point a[100][100];

    for (int i = 0; i < m; i++)
        for (int j = 0; j < n; j++) {
            a[i][j].trace = 0;
            a[i][j].dir = 2;
        }

    for (int i = 1; i <= k; i++) {
        cin >> x >> y >> z;
        a[x][y].dir = z;
    }

    int x1, y1, x2, y2, x3, y3, dem;

    dem = 1;
    int i = 1, j = 0;
    x1 = 0; y1 = 0;

    while (1) {
        if (i < 0 || j < 0 || i >= m || j >= n) break;
        if (a[i][j].trace == 1) break;

        x2 = i; y2 = j; x3 = x2; y3 = y2;
        huong(x1, y1, x2, y2, a[i][j].dir);
        a[i][j].trace = 1;
        i = x2; j = y2;
        x1 = x3; y1 = y3;
        dem++;
    }

    cout << dem << " ";

    dem = 1; i = 0; j = 1; x1 = 0; y1 = 0;
    for (int u = 0; u < m; u++)
        for (int v = 0; v < n; v++)
            a[u][v].trace = 0;

    while (1) {
        if (i < 0 || j < 0 || i >= m || j >= n) break;
        if (a[i][j].trace == 1) break;

        x2 = i; y2 = j; x3 = x2; y3 = y2;
        huong(x1, y1, x2, y2, a[i][j].dir);
        a[i][j].trace = 1;
        i = x2; j = y2;
        x1 = x3; y1 = y3;
        dem++;
    }

    cout << dem;
    return 0;
}

