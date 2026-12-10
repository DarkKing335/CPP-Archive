#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
	freopen("bt.INP", "r", stdin);
	freopen("bt.OUT", "w", stdout);
    int N;
    cin >> N;

    vector<int> a(N);
    for (int i = 0; i < N; ++i) {
        cin >> a[i];
    }

    int Max = -1e9;
    bool found = false;

    for (int x : a) {
        if (x % 3 == 0) {
            Max = max(Max, x);
            found = true;
        }
    }

    if (found) {
        cout << Max << endl;
    } else {
        cout << "NO" << endl;
    }

    return 0;
}
