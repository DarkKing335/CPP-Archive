#include <bits/stdc++.h>
using namespace std;
using ll = long long;

struct Node {
    int next[26];
    int link;
    ll out;  
    Node() {
        memset(next, -1, sizeof(next));
        link = -1;
        out = 0;
    }
};

int main() {

    int N, Q;
    cin >> N >> Q;
    vector<string> s(N);
    vector<ll> c(N);

    for (int i = 0; i < N; i++) cin >> s[i] >> c[i];

    string T;
    cin >> T;
    int n = T.size();

    vector<Node> trie(1);
    for (int i = 0; i < N; i++) {
        int cur = 0;
        for (char ch : s[i]) {
            int idx = ch - 'a';
            if (trie[cur].next[idx] == -1) {
                trie[cur].next[idx] = trie.size();
                trie.emplace_back();
            }
            cur = trie[cur].next[idx];
        }
        trie[cur].out += c[i];
    }
    queue<int> q;
    for (int ch = 0; ch < 26; ch++) {
        if (trie[0].next[ch] != -1) {
            trie[trie[0].next[ch]].link = 0;
            q.push(trie[0].next[ch]);
        } else {
            trie[0].next[ch] = 0;
        }
    }

    while (!q.empty()) {
        int v = q.front(); q.pop();
        trie[v].out += trie[trie[v].link].out;  
        for (int ch = 0; ch < 26; ch++) {
            int u = trie[v].next[ch];
            if (u != -1) {
                trie[u].link = trie[trie[v].link].next[ch];
                q.push(u);
            } else {
                trie[v].next[ch] = trie[trie[v].link].next[ch];
            }
        }
    }

    vector<ll> pref(n + 1, 0);
    int cur = 0;
    for (int i = 0; i < n; i++) {
        int ch = T[i] - 'a';
        cur = trie[cur].next[ch];
        pref[i + 1] = pref[i] + trie[cur].out;
    }

    while (Q--) {
        int L, R;
        cin >> L >> R;
        cout << pref[R] - pref[L - 1] << "\n";
    }

    return 0;
}

