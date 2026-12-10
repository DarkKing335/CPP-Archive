#include <iostream>
#include <vector>
using namespace std;

int main() {
	freopen("bt.INP", "r", stdin);
	freopen("bt.OUT", "w", stdout);
    int n, q;
    cin >> n >> q;

    vector<int> a(n);
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }
    while (q--) {
        int l, r;
        cin >> l >> r;
        int sum = 0;
        for (int i = l - 1; i <= r - 1; i++) {
            sum += a[i];
        }
        cout << sum << endl;
    }
}
