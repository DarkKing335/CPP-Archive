#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll n, q;
ll a[100005];
ll k[100005];
ll pre[100005];
namespace sub1{
    void solve(){
        for (ll i = 1; i <= q; i ++){
            ll res = -1e18;
            ll mn = 0;
            for (ll j = 1; j <= n; j ++){
                res = max(res, pre[j] - mn);
                mn = min(mn, pre[j]);
            }
            cout << res << endl;
        }
    }
};
namespace sub2{
    ll mx_pre[100005];
    void solve(){
        for (ll i = 1; i <= q; i ++){
            ll res = -1e18;
            ll mn = 0;
            ll mx_sum = -1e18;
            for (ll j = n; j >= 1; j --){
                mx_pre[j] = max(mx_pre[j + 1], pre[j]);
            }
            for (ll j = 1; j <= n; j ++){
                res = max(res, mx_sum + mx_pre[j + 1] - pre[j - 1]);
                mx_sum = max(mx_sum, pre[j] - mn);
                mn = min(mn, pre[j]);

            }
            cout << res << " ";
        }
        cout << endl;
    }
};
namespace sub3{
    ll f[100005][50];
    ll mx[50];
    ll cur[50];
    void solve(){

        for (ll j = 0; j <= 50; j ++){
            mx[j] = cur[j] = -1e18;
        }
        mx[0] = 0;
        cur[0] = 0;
        for (ll i = 0; i <= n; i ++){
            for (ll j = 1; j <= 50; j ++) f[i][j] = -1e18;
        }
        f[0][0] = 0;
        for (ll i = 1; i <= n; i ++){
            for (ll j = 1; j <= 50; j ++){
                f[i][j] = cur[j - 1] + pre[i];
                //cout << f[i][j] << " ";
            }
           // cout << endl;
            for (ll j = 1; j <= 50; j ++){
                mx[j] = max(mx[j], f[i][j]);
               // cout << mx[j] << " ";
            }
           // cout << mx[1] << endl;
            for (ll j = 0; j <= 50; j ++){
                cur[j] = max(cur[j], mx[j] - pre[i]);
            }
        }
        for (ll i = 1; i <= q; i ++){
            ll res = -1e18;
            for (ll j = 0; j <= k[i]; j ++){
                res = max(res, mx[j]);
            }
            cout << res << " ";
        }
        cout << endl;
    }
};
namespace sub5{
    vector<ll> convolute(vector<ll> a, vector<ll> b)
    {
        //The bottleneck is here
        vector<ll> sus;
        ll j = 1;
        for(ll i = 1; i < a.size(); i++){
            while(j < b.size() && b[j]-b[j-1] > a[i]-a[i-1]){
                sus.push_back(b[j]-b[j-1]); j++;
            }
            sus.push_back(a[i]-a[i-1]);
        }
        while(j < b.size()){
            sus.push_back(b[j]-b[j-1]); j++;
        }
        ll cur = a[0] + b[0];
        vector<ll> ans = {cur};
        for(ll i : sus){
            cur += i; ans.push_back(cur);
        }
        return ans;
    }
    vector<ll> combine(vector<ll> a, vector<ll> b)
    {
        vector<ll> ans(a.size());
        for(ll i = 0; i < a.size(); i++) ans[i] = max(a[i], b[i]);
        return ans;
    }
    vector<ll> reduce(vector<ll> a)
    {
        for(ll i = 0; i+1 < a.size(); i++) a[i] = max(a[i], a[i+1]);
        return a;
    }
    struct Answer
    {
        vector<ll> dp[2][2];
    };
    Answer solve(ll l, ll r)
    {
        if(l == r){
            Answer ans;
            ans.dp[0][0] = {0, 0};
            ans.dp[1][1] = {-1000000000, a[l]};
            ans.dp[0][1] = {-1000000000, -1000000000};
            ans.dp[1][0] = {-1000000000, -1000000000};
            return ans;
        }
        Answer ans;
        Answer x = solve(l, (l+r)/2), y = solve((l+r)/2+1, r);
        for(ll i = 0; i <= 1; i++){
            for(ll j = 0; j <= 1; j++){
                ans.dp[i][j] = convolute(x.dp[i][0], y.dp[0][j]);
                ans.dp[i][j] = combine(ans.dp[i][j], convolute(x.dp[i][0], y.dp[1][j]));
                ans.dp[i][j] = combine(ans.dp[i][j], convolute(x.dp[i][1], y.dp[0][j]));
                ans.dp[i][j] = combine(ans.dp[i][j], reduce(convolute(x.dp[i][1], y.dp[1][j])));
            }
        }
        /*cout<<"A"<<l<<" "<<r<<endl;
        for(ll i = 0; i < ans.dp[0][0].size(); i++) cout<<ans.dp[0][0][i]<<" ";
        cout<<endl;
        for(ll i = 0; i < ans.dp[0][1].size(); i++) cout<<ans.dp[0][1][i]<<" ";
        cout<<endl;
        for(ll i = 0; i < ans.dp[1][0].size(); i++) cout<<ans.dp[1][0][i]<<" ";
        cout<<endl;
        for(ll i = 0; i < ans.dp[1][1].size(); i++) cout<<ans.dp[1][1][i]<<" ";
        cout<<endl;*/
        return ans;
    }
    void solve(){
        Answer ans = solve(1, n);
        for (ll i = 1; i <= q; i ++){
           cout<<max(max(ans.dp[0][0][k[i]], ans.dp[0][1][k[i]]), max(ans.dp[1][0][k[i]], ans.dp[1][1][k[i]]))<<'\n';
        }
    }
};
signed main(){
//	freopen("bt.INP", "r", stdin);
//	freopen("bt.OUT", "w", stdout);
    cin >> n >> q;
    for (ll i = 1; i <= n; i ++){
        cin >> a[i];
    }
    for (ll i = 1; i <= q; i ++){
        cin >> k[i];
    }
    for (ll i = 1; i <= n; i ++) pre[i] = pre[i - 1] + a[i];
    sub5::solve();
}

