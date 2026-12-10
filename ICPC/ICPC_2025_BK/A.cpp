#include <bits/stdc++.h>
using namespace std;

int main() {


    vector<string> tu = {
        "", "one", "two", "three", "four", "five", "six", "seven", "eight", "nine",
        "ten", "eleven", "twelve", "thirteen", "fourteen", "fifteen", "sixteen",
        "seventeen", "eighteen", "nineteen", "twenty"
    };

    string s;
    cin>>s;

    if (isdigit(s[0])) {
        int n = stoi(s);
        cout << tu[n] ;
    }

    for (int i = 1; i <= 20; i++) {
        if (s == tu[i]) {
            cout << i ;
        }
    }
    for (int i = 1; i <= 20; i++) {
        if (s.size() != tu[i].size()) continue;
        int chu = 0;
        for (size_t k = 0; k < s.size(); k++) {
            if (s[k] != tu[i][k]) chu++;
            if (chu > 1) break;
        }
        if (chu == 1) {
            cout << i ;
        }
    }

}

