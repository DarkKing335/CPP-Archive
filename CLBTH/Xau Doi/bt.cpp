#include <iostream>
#include <string>
using namespace std;

int main() {
	freopen("bt.INP", "r", stdin);
	freopen("bt.OUT", "w", stdout);
    string s;
    cin >> s;

    int cnt[26][26] = {0};
    int maxCount = 0;

    for (size_t i = 0; i + 1 < s.length(); i++) {
        if (s[i] != s[i+1]) {
            int a = s[i] - 'A';
            int b = s[i+1] - 'A';
            cnt[a][b]++;
            if (cnt[a][b] > maxCount) maxCount = cnt[a][b];
        }
    }

    cout << maxCount << endl;
}

