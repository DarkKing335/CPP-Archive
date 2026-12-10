#include <bits/stdc++.h>
using namespace std;

struct Bai {
    long long a, b, c, d;
    bool done;
};

int main() {
    int n;
    long long T, P;
    cin >> n >> T >> P;

    vector<Bai> ds(n);
    for (int i = 0; i < n; i++) {
        cin >> ds[i].a >> ds[i].b >> ds[i].c >> ds[i].d;
        ds[i].done = false;
    }

    int S = 0;
    bool changed = true;

    while (changed) {
        changed = false;
        for (int i = 0; i < n; i++) {
            if (!ds[i].done && ds[i].a <= T && ds[i].b <= P) {
                ds[i].done = true;
                T += ds[i].c;
                P += ds[i].d;
                S++;
                changed = true;
            }
        }
    }

    cout << S;
    return 0;
}

