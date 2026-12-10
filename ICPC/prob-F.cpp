#include <bits/stdc++.h>
using namespace std;

int main() {
    int n, m;
    if (!(cin >> n >> m)) return 0;

    const int MAXN = 105;
    vector<int> adj[MAXN];
    int deg[MAXN];
    for (int i = 1; i <= n; ++i) deg[i] = 0;

    for (int i = 0; i < m; ++i) {
        int x, y;
        cin >> x >> y;
        adj[x].push_back(y);
        adj[y].push_back(x);
        deg[x]++;
        deg[y]++;
    }

    int start = -1;
    for (int i = 1; i <= n; ++i) {
        if (deg[i] > 0) { start = i; break; }
    }

    if (start == -1) {
        cout << "No\n";
        return 0;
    }

    vector<int> vis(n+1, 0);
    queue<int> q;
    q.push(start);
    vis[start] = 1;
    while (!q.empty()) {
        int u = q.front(); q.pop();
        for (size_t k = 0; k < adj[u].size(); ++k) {
            int v = adj[u][k];
            if (!vis[v]) {
                vis[v] = 1;
                q.push(v);
            }
        }
    }

    for (int i = 1; i <= n; ++i) {
        if (deg[i] > 0 && !vis[i]) {
            cout << "No\n";
            return 0;
        }
    }

    for (int i = 1; i <= n; ++i) {
        if (deg[i] % 2 != 0) {
            cout << "No\n";
            return 0;
        }
    }

    cout << "Yes\n";
    return 0;
}

