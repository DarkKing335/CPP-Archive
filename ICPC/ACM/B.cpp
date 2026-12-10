#include <iostream>
#include <vector>
#include <algorithm>
#include <sstream>

using namespace std;

const int MAXN_TOTAL = 150005;
vector<int> adj[MAXN_TOTAL];
bool dfs(int from, int to, vector<bool>& visited) {
    if (from == to) {
        return true;
    }
    visited[from] = true;

    for (int v : adj[from]) {
        if (!visited[v]) {
            if (dfs(v, to, visited)) {
                return true;
            }
        }
    }
    return false;
}

void solve() {
    int n, m;

    if (!(cin >> n >> m)) return;
    for (int i = 0; i < m; ++i) {
        int u, v;
        if (!(cin >> u >> v)) return;
        adj[u].push_back(v);
    }

    int q;
    if (!(cin >> q)) return;
    int current_n = n;
    for (int i = 0; i < q; ++i) {
        int type;
        if (!(cin >> type)) return;

        if (type == 1) {
            int x, d;
            if (!(cin >> x >> d)) return;
            current_n++;
            int new_station = current_n;

            if (d == 0) {
                adj[x].push_back(new_station);
            } else {
                adj[new_station].push_back(x);
            }

        } else if (type == 2) {
            int x, y;
            if (!(cin >> x >> y)) return;
            vector<bool> visited(current_n + 1, false);

            if (dfs(x, y, visited)) {
                cout << "Yes" << endl;
            } else {
                cout << "No" << endl;
            }
        }
    }
}

int main() {
    solve();
}
