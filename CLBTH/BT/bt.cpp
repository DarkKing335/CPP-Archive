#include <bits/stdc++.h>
using namespace std;

int main() {
    freopen("bt.INP", "r", stdin);
	freopen("bt.OUT", "w", stdout);
    string s;
    cin >> s;

    stack<char> st;
    bool val = true;

    for (char c : s) {
        if (c == '(' || c == '[' || c == '{') {
            st.push(c);
        } else {
            if (st.empty()) {
                val = false;
                break;
            }
            char top = st.top();
            st.pop();
            if ((c == ')' && top != '(') ||
                (c == ']' && top != '[') ||
                (c == '}' && top != '{')) {
                val = false;
                break;
            }
        }
    }
    if (!st.empty()) val = false;

    cout << (val ? "true" : "false");
}
