#include <iostream>
#include <string>
using namespace std;

int main() {
	freopen("bt.INP", "r", stdin);
	freopen("bt.OUT", "w", stdout);
    string s;
    getline(cin, s);  

    string abbr = "";
    bool newWord = true;

    for (char c : s) {
        if (c == ' ') {
            newWord = true;
        } else {
            if (newWord) {
                if (c >= 'a' && c <= 'z') c = c - 'a' + 'A';
                abbr += c;
                newWord = false;
            }
        }
    }

    cout << abbr << endl;
    return 0;
}

