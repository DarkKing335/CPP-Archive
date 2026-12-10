#include <iostream>
#include <string>
using namespace std;

int main() {
	freopen("bt.INP", "r", stdin);
	freopen("bt.OUT", "w", stdout);
    string s;
    cin >> s;

    bool seen[26] = {false};
    int d = 0;
    int n = s.size();

    for (int i = 0; i < n; i++) {
        int idx = s[i] - 'A';
        if (!seen[idx]) {
            seen[idx] = true;
            d++;
        }
    }

    cout << n + d;
}

