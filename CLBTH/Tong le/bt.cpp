#include <iostream>
#define ll long long
using namespace std;

int main() {
	freopen("bt.INP", "r", stdin);
	freopen("bt.OUT", "w", stdout);
    ll N;
    cin >> N;
    ll evenCount = 0, oddCount = 0;

    for (int i = 0; i < N; ++i) {
        int x;
        cin >> x;
        if (x % 2 == 0)
            ++evenCount;
        else
            ++oddCount;
    }
    cout << evenCount * oddCount << endl;
    return 0;
}
