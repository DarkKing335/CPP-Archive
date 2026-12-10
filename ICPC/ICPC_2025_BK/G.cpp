#include <bits/stdc++.h>
#define ll long long
using namespace std;

struct Query { int w, h, k, idx; };
struct WK { int w, k; };
struct Seg { int L, R; int col; };

int main() {
    int n, m, q;
    cin >> n >> m >> q;
    vector<string> a(n);
    for (int i = 0; i < n; i++) cin >> a[i];
    vector<Query> qs(q);
    for (int i = 0; i < q; i++) {
        cin >> qs[i].w >> qs[i].h >> qs[i].k;
        qs[i].idx = i;
    }

    bool check = false;
    if (m > n) {
        check = true;
        vector<string> b(m, string(n, ' '));
        for (int i = 0; i < n; i++)
            for (int j = 0; j < m; j++)
                b[j][i] = a[i][j];
        a = move(b);
        swap(n, m);
        for (auto &qq : qs) swap(qq.w, qq.h);
    }

    vector<vector<int>> pos(m);
    for (int j = 0; j < m; j++) {
        for (int i = 0; i < n; i++)
            if (a[i][j] == '#') pos[j].push_back(i + 1);
    }

    map<pair<int, int>, vector<Query>> nhom;
    for (auto &qq : qs) nhom[make_pair(qq.w, qq.k)].push_back(qq);

    vector<ll> kq(q, 0);

    auto range_add = [&](vector<ll> &dC, vector<ll> &dK, int L, ll sign) {
        if (L <= 0) return;
        if (1 <= (int)dC.size() - 1) {
            dC[1] += sign * (L + 1);
            if (L + 1 <= (int)dC.size() - 1) dC[L + 1] -= sign * (L + 1);
        }
        if (1 <= (int)dK.size() - 1) {
            dK[1] += sign * (-1);
            if (L + 1 <= (int)dK.size() - 1) dK[L + 1] -= sign * (-1);
        }
    };

    for (auto &tc : nhom) {
        int w = tc.first.first;
        int k = tc.first.second;
        auto &vecq = tc.second;

        if (w > n) {
            for (auto &Q : vecq) kq[Q.idx] = 0;
            continue;
        }

        int S = n - w + 1;
        vector<vector<pair<int, int>>> allowed(m);

        for (int j = 0; j < m; j++) {
            auto &P = pos[j];
            int t = (int)P.size();
            if (t <= k) {
                if (S >= 1) allowed[j].push_back(make_pair(1, S));
                continue;
            }

            vector<pair<int, int>> forb;
            for (int r = 0; r + (k + 1) - 1 < t; ++r) {
                int left = P[r + (k + 1) - 1] - w + 1;
                int right = P[r];
                if (left > S || right < 1) continue;
                left = max(left, 1);
                right = min(right, S);
                if (left <= right) forb.push_back(make_pair(left, right));
            }

            if (forb.empty()) {
                allowed[j].push_back(make_pair(1, S));
            } else {
                sort(forb.begin(), forb.end());
                vector<pair<int, int>> mf;
                mf.push_back(forb[0]);
                for (size_t t2 = 1; t2 < forb.size(); ++t2) {
                    if (forb[t2].first <= mf.back().second + 1)
                        mf.back().second = max(mf.back().second, forb[t2].second);
                    else
                        mf.push_back(forb[t2]);
                }

                int cur = 1;
                for (auto &p : mf) {
                    if (cur <= p.first - 1)
                        allowed[j].push_back(make_pair(cur, p.first - 1));
                    cur = p.second + 1;
                }
                if (cur <= S) allowed[j].push_back(make_pair(cur, S));
            }
        }

        vector<vector<int>> evAdd(S + 2), evRem(S + 2);
        for (int j = 0; j < m; j++) {
            for (auto &seg : allowed[j]) {
                int L = seg.first, R = seg.second;
                evAdd[L].push_back(j);
                if (R + 1 <= S) evRem[R + 1].push_back(j);
            }
        }

        set<pair<int, int>> runs;
        vector<char> active(m, 0);
        vector<ll> dC(m + 3, 0), dK(m + 3, 0);

        auto add_run = [&](int l, int r) {
            if (l > r) return;
            runs.insert(make_pair(l, r));
            int L = r - l + 1;
            range_add(dC, dK, L, +1);
        };

        auto remove_run = [&](int l, int r) {
            if (l > r) return;
            auto it = runs.find(make_pair(l, r));
            if (it != runs.end()) runs.erase(it);
            int L = r - l + 1;
            range_add(dC, dK, L, -1);
        };

        auto activate_col = [&](int j) {
            if (active[j]) return;
            active[j] = 1;
            int l = j, r = j;
            auto it = runs.lower_bound(make_pair(j + 1, -1));
            if (it != runs.begin()) {
                auto itprev = prev(it);
                if (itprev->second == j - 1) {
                    l = itprev->first;
                    remove_run(itprev->first, itprev->second);
                }
            }
            it = runs.lower_bound(make_pair(j + 1, -1));
            if (it != runs.end() && it->first == j + 1) {
                r = it->second;
                remove_run(it->first, it->second);
            }
            add_run(l, r);
        };

        auto deactivate_col = [&](int j) {
            if (!active[j]) return;
            active[j] = 0;
            auto it = runs.upper_bound(make_pair(j, (int)1e9));
            if (it == runs.begin()) return;
            it = prev(it);
            int l = it->first, r = it->second;
            if (!(l <= j && j <= r)) return;
            remove_run(l, r);
            if (l <= j - 1) add_run(l, j - 1);
            if (j + 1 <= r) add_run(j + 1, r);
        };

        vector<int> posEv;
        for (int i = 1; i <= S; i++) {
            if (!evAdd[i].empty() || !evRem[i].empty()) posEv.push_back(i);
        }

        if (posEv.empty()) {
            for (auto &Q : vecq) kq[Q.idx] = 0;
            continue;
        }

        int E = (int)posEv.size();
        for (int ei = 0; ei < E; ++ei) {
            int pe = posEv[ei];
            for (int col : evAdd[pe]) activate_col(col);
            for (int col : evRem[pe]) deactivate_col(col);

            int nextPos = (ei + 1 < E) ? posEv[ei + 1] : S + 1;
            int span = nextPos - pe;
            if (span <= 0) continue;

            vector<ll> preC(m + 2, 0), preK(m + 2, 0);
            ll cuC = 0, cuK = 0;
            for (int h = 1; h <= m; ++h) {
                cuC += dC[h];
                cuK += dK[h];
                preC[h] = cuC;
                preK[h] = cuK;
            }

            static vector<ll> res_h;
            res_h.assign(m + 1, 0);
            for (int h = 1; h <= m; ++h) {
                if (preC[h] == 0 && preK[h] == 0) continue;
                ll val = preC[h] + preK[h] * (ll)h;
                if (val) res_h[h] = val * (ll)span;
            }

            for (auto &Q : vecq) {
                int h = Q.h;
                if (h <= m) kq[Q.idx] += res_h[h];
            }
        }
    }

    for (int i = 0; i < q; i++) 
		cout << kq[i] << endl;
}

