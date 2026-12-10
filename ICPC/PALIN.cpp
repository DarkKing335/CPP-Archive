#include <iostream>
using namespace std;

const int MAX = 500000 + 5;

int odd[MAX];   
int even[MAX];  
int ok[MAX];  

int n;

void manacher_odd(const string &s) {
    int l = 0, r = -1;
    for (int i = 0; i < n; i++) {
        int k = 1;
        if (i <= r) k = min(odd[l + r - i], r - i + 1);
        while (0 <= i - k && i + k < n && s[i - k] == s[i + k]) k++;
        odd[i] = k;
        if (i + k - 1 > r) {
            l = i - k + 1;
            r = i + k - 1;
        }
    }
}

void manacher_even(const string &s) {
    int l = 0, r = -1;
    for (int i = 0; i < n; i++) {
        int k = 0;
        if (i <= r) k = min(even[l + r - i + 1], r - i + 1);
        while (0 <= i - k - 1 && i + k < n && s[i - k - 1] == s[i + k]) k++;
        even[i] = k;
        if (i + k - 1 > r) {
            l = i - k;
            r = i + k - 1;
        }
    }
}

int main() {
    string s;
    int q;
    cin >> s;
    cin >> q;

    n = s.size();

    manacher_odd(s);
    manacher_even(s);

    for (int i = 0; i <= n; i++) ok[i] = 0;

    for (int i = 0; i < n; i++) {
        int len = 2 * odd[i] - 1;
        for (int l = 1; l <= len; l += 2) ok[l] = 1;
    }
    for (int i = 0; i < n; i++) {
        int len = 2 * even[i];
        for (int l = 2; l <= len; l += 2) ok[l] = 1;
    }
    while (q--) {
        int k;
        cin >> k;
        cout << (ok[k] ? 1 : 0) << "\n";
    }

    return 0;
}

