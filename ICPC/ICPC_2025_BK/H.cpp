#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
const int MAX  = 1e5 + 7;

int main() {
    int n, t;
    cin >> n >> t;

    int k = n / 3 + 1;

    vector<int> side1, side2, side3;

    for (int i = 0; i < k; i++) side1.push_back(i);
    for (int i = k - 1; i < 2 * k - 1; i++) side2.push_back(i);
    for (int i = 2 * k - 2; i < n; i++) side3.push_back(i);
    side3.push_back(0);

    vector<int> a;
    for (int i = 1; i <= n; i++) a.push_back(i);

    vector<vector<int>> kq;

    do {
        int s1 = 0, s2 = 0, s3 = 0;
        for (size_t i = 0; i < side1.size(); i++) s1 += a[side1[i]];
        for (size_t i = 0; i < side2.size(); i++) s2 += a[side2[i]];
        for (size_t i = 0; i < side3.size(); i++) s3 += a[side3[i]];
        if (s1 == s2 && s2 == s3 && s1 == t) 
		{
            kq.push_back(a);
        }
    } while (next_permutation(a.begin(), a.end()));

    if (kq.empty()) {
        cout << -1<<endl;
    }

    sort(kq.begin(), kq.end());

    for (size_t i = 0; i < kq.size(); i++) {
        for (int j = 0; j < n; j++) {
            cout << kq[i][j];
            if (j + 1 == n) cout << endl;
            else cout << " ";
        }
    }
    cout << kq.size() << endl;
}
