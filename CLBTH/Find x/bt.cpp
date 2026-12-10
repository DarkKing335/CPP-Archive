#include <iostream>
using namespace std;
int A[100005];
int main() {
	freopen("bt.INP", "r", stdin);
	freopen("bt.OUT", "w", stdout);
    int N;
    cin >> N;

     
    for (int i = 0; i < N; ++i) {
        cin >> A[i];
    }

    int T;
    cin >> T;

    for (int i = 0; i < T; ++i) {
        int x;
        cin >> x;
        bool found = false;
        for (int j = 0; j < N; ++j) {
            if (A[j] == x) {
                found = true;
                break;
            }
        }
        if (found) {
            cout << "YES\n";
        } else {
            cout << "NO\n";
        }
    }

    return 0;
}
