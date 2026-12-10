#include <bits/stdc++.h>
using namespace std;

int main() {
	freopen("bt.INP", "r", stdin);
	freopen("bt.OUT", "w", stdout);
    long long n, m;
    cin >> n >> m;
    string s;
    cin >> s;

    long long total = 0;
    for (int i = 0; i < m; i++) {
        long long x;
        cin >> x;
        total += x;
    }

    long long shift = ((total % n) + n) % n; 
    string kq = s.substr(n - shift) + s.substr(0, n - shift);
    cout << kq << endl;
    return 0;
}

