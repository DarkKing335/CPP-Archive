#include <bits/stdc++.h>
#define ll long long
using namespace std;


int signll(ll x){
    if (x>0) return 1;
    if (x<0) return -1;
    return 0;
}

int main(){
    int n, m;
    if(!(cin >> n >> m)) return 0;
    vector<ll> u(m);
    for(int i=0;i<m;i++) cin >> u[i];
    vector<ll> v(n);
    for(int i=0;i<n;i++) cin >> v[i];

    int pos_min_u = 0, pos_max_u = 0;
    for(int i=0;i<m;i++){
        if (u[i] < u[pos_min_u]) pos_min_u = i;
        if (u[i] > u[pos_max_u]) pos_max_u = i;
    }
    int sign_target = signll(u[0] - u[m-1]); 

    deque<int> dqMin, dqMax; 

    long long ans = 0;
    for(int i=0;i<n;i++){

        while(!dqMin.empty() && v[dqMin.back()] >= v[i]) dqMin.pop_back();
        dqMin.push_back(i);

        while(!dqMax.empty() && v[dqMax.back()] <= v[i]) dqMax.pop_back();
        dqMax.push_back(i);


        if(i >= m-1){
            int s = i - (m-1); 
            while(!dqMin.empty() && dqMin.front() < s) dqMin.pop_front();
            while(!dqMax.empty() && dqMax.front() < s) dqMax.pop_front();

            int idxMin = dqMin.front(); 
            int idxMax = dqMax.front();

            if (idxMin == s + pos_min_u && idxMax == s + pos_max_u){
                int sg = signll(v[s] - v[s + m - 1]);
                if (sg == sign_target) ans++;
            }
        }
    }

    cout << ans << '\n';
    return 0;
}
