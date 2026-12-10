#include <iostream>
#include <string>
using namespace std;

int main() {
	freopen("ToaDo.INP", "r", stdin);
	freopen("ToaDo.OUT", "w", stdout);
    int n;
    cin>>n;
    string s;
    cin >> s;
    
    long long x = 0, y = 0;
    for (char c : s) {
        if (c == 'U') y++;
        else if (c == 'D') y--;
        else if (c == 'L') x--;
        else if (c == 'R') x++;
    }
    
    cout << x << " " << y << endl;
}

