#include <bits/stdc++.h>
using namespace std;

int main() {
	int n;
    cin >> n;
    vector<int> h(n);
    for (int i = 0; i < n; i++) cin >> h[i];

    stack<pair<int,int> > st; 
    long long S = 0;

    for (int i = n-1; i >= 0; i--) {
        int cnt = 0;
        while (!st.empty() && st.top().first < h[i]) {
            cnt += st.top().second + 1; 
            st.pop();
        }
        S += cnt;
        st.push(make_pair(h[i], cnt));
    }

    cout << S << "\n";
}

