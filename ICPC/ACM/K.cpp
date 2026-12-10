#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<int> a(n);
    long long l= 0, r= 0;

    for (int i = 0; i < n; i++) {
        cin >> a[i];
        if (i < n / 2)
            l+= a[i];
        else
            r += a[i];
    }

    long long x = 0;
    if (l < r) {
        x = r - l;
    } else if (r < l) {
        x = l - r;
    }

    cout << x << endl;
}

