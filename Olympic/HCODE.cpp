#include <iostream>
#include <string>
using namespace std;

bool con(string u, string v) {
    int i = 0, j = 0;
    while (i < u.size() && j < v.size()) {
        if (u[i] == v[j]) i++;
        j++;
    }
    return i == u.size();
}

int main() {
    int N;
    cin >> N;
    string x[505];
    for (int i = 1; i <= N; i++) cin >> x[i];

    for (int i = 1; i <= N; i++) {
        for (int j = i + 1; j <= N; j++) {
            if (con(x[i], x[j]) || con(x[j], x[i])) {
                cout << 0 << endl << i;
                return 0;
            }
        }
    }
    cout << 1;
}

