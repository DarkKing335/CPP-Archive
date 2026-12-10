#include <bits/stdc++.h>
using namespace std;

const int MAXN = 10005;
int a[MAXN]; 

int main() {
    int n;
    cin >> n;
    for (int i = 1; i <= n; i++) {
        cin >> a[i];
    }

    int q;
    cin >> q;
    while (q--) {
        int x, y;
        cin >> x >> y;

        bool found = false;
        while (y != 0) { 
        	y = a[y];
            if (y == x) {
                found = true;
                break;
            }
            
        }

        if (found) cout << "YES\n";
        else cout << "NO\n";
    }
}

