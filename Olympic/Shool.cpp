#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const ll INF = (1LL<<60);

struct Edge {
    int to;
    int w;
};

vector<ll> dijkstra(int n, int src, const vector<vector<Edge>>& g) {
    vector<ll> dist(n+1, INF);
    dist[src] = 0;
    priority_queue<pair<ll,int>, vector<pair<ll,int>>, greater<pair<ll,int>>> pq;
    pq.push(make_pair(0, src));

    while(!pq.empty()) {
        pair<ll,int> top = pq.top(); pq.pop();
        ll d = top.first;
        int u = top.second;
        if (d != dist[u]) continue;

        for (vector<Edge>::const_iterator it = g[u].begin(); it != g[u].end(); ++it) {
            int v = it->to;
            ll nd = d + it->w;
            if (nd < dist[v]) {
                dist[v] = nd;
                pq.push(make_pair(nd, v));
            }
        }
    }
    return dist;
}

int main() {

    int n, m, k;
    cin >> n >>m >> k;

    vector< vector<Edge> > gCar(n+1), gCarRev(n+1), gWalkRev(n+1);

    for (int i = 0; i < m; i++) {
        int u, v, a, b;
        cin >> u >> v >> a >> b;
        gCar[u].push_back((Edge){v,b});
        gCarRev[v].push_back((Edge){u,b});
        gWalkRev[v].push_back((Edge){u,a});
    }

    vector<ll> distCar1    = dijkstra(n, 1, gCar);
    vector<ll> distCarToN  = dijkstra(n, n, gCarRev);
    vector<ll> distWalkToK = dijkstra(n, k, gWalkRev);

    ll best = INF;
    for (int v = 1; v <= n; v++) {
        if (distCar1[v]==INF || distCarToN[v]==INF || distWalkToK[v]==INF) continue;
        if (distCar1[v] + distWalkToK[v] <= 59) {
            ll total = distCar1[v] + distCarToN[v];
            if (total < best) best = total;
        }
    }

    cout << best << "\n";
    return 0;
}

