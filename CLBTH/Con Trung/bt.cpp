#include <iostream>
using namespace std;

bool isWhite(char c) {
    return c == 'R' || c == 'O' || c == 'Y';
}

int main() {
	freopen("bt.INP", "r", stdin);
	freopen("bt.OUT", "w", stdout);
    int n;
    cin >> n;
    int count = 0;
    for(int i = 0; i < n; i++){
        char a, b;
        cin >> a >> b;
        if ((isWhite(a) && isWhite(b)) || (!isWhite(a) && !isWhite(b)))
            count++;
    }
    cout << count << endl;
    return 0;
}

