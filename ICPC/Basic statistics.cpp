#include <iostream>
#include <vector>
#include <iomanip>
#include <algorithm>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<int> a(n);
    double m = 0;
    double median = 0;
    int sum = 0;

    for (int i = 0; i < n; i++) {
        cin >> a[i];
        sum += a[i];
    }

    sort(a.begin(), a.end());
    m = (double)sum / n;

    if (n % 2 != 0) {
        median = a[n / 2];
    } else {
        median = (a[n / 2] + a[n / 2 - 1]) / 2.0;
    }

    cout << fixed << setprecision(6) << m << endl;
    cout << fixed << setprecision(6) << median << endl;
}

