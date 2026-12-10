#include<bits/stdc++.h>
using namespace std;
int n, l, r, a[1000005];
namespace sub1{
    int solve(){
        int ans = 2e9;
        for (int i = 1; i <= n; i ++){
            for (int j = 1; j <= n; j ++){
                if (i != j){
                    if (a[i] + a[j] >= l && a[i] + a[j] <= r) ans = min(ans, a[i] + a[j]);
                }
            }
        }
        return ans;
    }
};
namespace sub2{
    int solve(){
        int ans = 2e9;
        sort(a + 1, a + 1 + n);
        int ps = n;
        for (int i = 1; i <= n; i ++){
            while (ps > i && (a[ps] + a[i]) >= l) ps --;
            if ((ps + 1) <= n && (ps + 1) > i && a[ps + 1] + a[i] <= r){
                ans = min(ans, a[ps + 1] + a[i]);
            }
        }
        return ans;
    }
};
int main(){
    freopen("bt.INP", "r", stdin);
	freopen("bt.OUT", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);

    cin >> n >> l >> r;
    for (int i = 1; i <= n; i ++) cin >> a[i];
    cout << sub2::solve() << endl;
}

