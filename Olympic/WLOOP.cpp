#include <bits/stdc++.h>
using namespace std;

int main() {
    int N;
    cin >> N;
    cin.ignore();

    int dem = 0;

    for (int i = 0; i < N; i++) {
        string s;
        getline(cin, s);

        int L = s.length();
        bool lap = false;

        for (int d = 1; d <= L / 2; d++) {
            if (L % d != 0) continue;

            string pattern = s.substr(0, d);
            string tmp = "";

            for (int k = 0; k < L / d; k++)
                tmp += pattern;

            if (tmp == s) {
                lap = true;
                break;
            }
        }

        if (lap) dem++;
    }

    cout << dem;
    return 0;
}

