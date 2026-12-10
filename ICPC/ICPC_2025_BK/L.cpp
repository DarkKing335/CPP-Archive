#include <bits/stdc++.h>
using namespace std;

struct canh {
    int v;
    double w;
};

struct Node {
    int u;
    double kc;
};

struct cmp {
    bool operator()(const Node &a, const Node &b) const {
        return a.kc > b.kc; 
    }
};

int main() {
    int n, m, v;
    cin >> n >> m >> v;

    vector<int> bac(n + 1, 0);
    struct street { int a, b; int d; };
    vector<street> roads(m);

    int i;
    for (i = 0; i < m; i++) {
        int a, b, d;
        cin >> a >> b >> d;
        roads[i].a = a;
        roads[i].b = b;
        roads[i].d = d;
        bac[a]++;
        bac[b]++;
    }

    int s, t;
    cin >> s >> t;

    int total = 2 * n;
    vector<vector<canh> > adj(total);
    for (int u = 1; u <= n; u++) {
        int u_in = 2 * (u - 1);
        int u_out = u_in + 1;
        double wait = max(0, bac[u] - 2);
        if (u == s || u == t) wait = 0;
        canh e;
        e.v = u_out;
        e.w = wait;
        adj[u_in].push_back(e);
    }

    for (i = 0; i < m; i++) {
        int a = roads[i].a;
        int b = roads[i].b;
        double cost = (double)roads[i].d / v;
        int a_in = 2 * (a - 1);
        int a_out = a_in + 1;
        int b_in = 2 * (b - 1);
        int b_out = b_in + 1;
        canh e1, e2;
        e1.v = b_in; e1.w = cost;
        e2.v = a_in; e2.w = cost;
        adj[a_out].push_back(e1);
        adj[b_out].push_back(e2);
    }

    int start = 2 * (s - 1) + 1; 
    int end = 2 * (t - 1);    
    vector<double> kc(total, 1e18);
    priority_queue<Node, vector<Node>, cmp> pq;
    Node startNode;
    startNode.u = start;
    startNode.kc = 0;
    pq.push(startNode);
    kc[start] = 0;

    while (!pq.empty()) {
        Node top = pq.top();
        pq.pop();
        int u = top.u;
        double d = top.kc;
        if (d > kc[u]) continue;
        for (size_t j = 0; j < adj[u].size(); j++) {
            int vtx = adj[u][j].v;
            double w = adj[u][j].w;
            if (kc[vtx] > kc[u] + w) {
                kc[vtx] = kc[u] + w;
                Node next;
                next.u = vtx;
                next.kc = kc[vtx];
                pq.push(next);
            }
        }
    }

    cout << fixed << setprecision(6) << kc[end];
}

