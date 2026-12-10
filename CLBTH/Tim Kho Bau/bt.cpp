#include <iostream>
#include <string>
using namespace std;

int main() {
//	freopen("bt.INP", "r", stdin);
//	freopen("bt.OUT", "w", stdout);
    long long x, y;
    string s;
    cin >> x >> y;
    cin >> s;

    long long cx = 0, cy = 0;

    if (cx == x && cy == y) {
        cout << "YES";
        return 0;
    }

    for (char c : s) {
        if (c == 'U') cy++;
        else if (c == 'D') cy--;
        else if (c == 'L') cx--;
        else if (c == 'R') cx++;

        if (cx == x && cy == y) {
            cout << "YES";
            return 0;
        }
    }

    cout << "NO";
}

