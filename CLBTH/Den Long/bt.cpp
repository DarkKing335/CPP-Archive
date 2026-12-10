#include<bits/stdc++.h>
using namespace std;
int n, k, x, a[100005];
namespace sub1{
    int solve(){
        if (k >= 2) return n;
        int ans = 0;
        for (int i = 1; i <= n; i ++){
            for (int j = i; j <= n; j ++){
                int sl_1 = 0, sl_2 = 0;
                for (int k = i; k <= j; k ++){
                    if (a[k] == 1) sl_1 ++;
                    else sl_2 ++;
                }
                if (min(sl_1, sl_2) <= x){
                    ans = max(ans, j - i + 1);
                }
            }
        }
        return ans;
    }
};
namespace sub2{
    int solve(){
        int ans = 0;
        for (int i = 1; i <= 9; i ++){
            //int sl = 0;
            for (int j = 1; j <= n; j ++){
                int sl = 0;
                for (int k = j; k <= n; k ++){
                    if (a[k] == i) sl ++;
                    if (abs((k - j + 1) - sl) <= x){
                        ans = max(ans, k - j + 1);
                    }
                }
            }
        }
        return ans;
    }
};
namespace sub3{
    int pre[100005];
    int solve(){
        int ans = 0;
        for (int i = 1; i <= 9; i ++){
            for (int j = 1; j <= n; j ++) pre[j] = 0;
            for (int j = 1; j <= n; j ++){
                pre[j] = pre[j - 1];
                if (a[j] != i) pre[j] ++;
            }
            for (int j = 1; j <= n; j ++){
                int l = j, r = n, mid;
                while (l <= r){
                    mid = (l + r) / 2;
                    if (pre[mid] - pre[j - 1] <= x){
                        l = mid + 1;
                        ans = max(ans, mid - j + 1);
                    }
                    else r = mid - 1;
                }
            }
        }
        return ans;
    }
};
namespace sub4{
    int cnt[10];
    int check(int l){
        for (int i = 1; i <= 9; i ++) cnt[i] = 0;
        for (int i = 1; i <= l; i ++){
            cnt[a[i]] ++;
        }

        for (int i = 1; i <= n - l + 1; i ++){
            int hic = 0;
            vector<int> meo;
            for (int i = 1; i <= 9; i ++){
                if (cnt[i]){
                    hic ++;
                    meo.push_back(cnt[i]);
                }
            }
         //   cout << hic << endl;
            int diff = 0;
            if (hic > k) diff = hic - k;
            int sl = 0;
            sort(meo.begin(), meo.end());
            while(diff --){
                sl += meo[0];
                meo.erase(meo.begin());
            }
            if (sl <= x) return 1;
            cnt[a[i]] --;
            cnt[a[i + l]] ++;
        }
        return 0;
    }
    int solve(){
        int l = 1, r = n, mid, ans = 0;
        while (l <= r){
            mid = (l + r) / 2;
            if (check(mid)){
                l = mid + 1;
                ans = max(ans, mid);
            }
            else r = mid - 1;
        }
        return ans;
    }
};
int main(){
    freopen("bt.INP", "r", stdin);
	freopen("bt.OUT", "w", stdout);

    cin >> n >> k >> x;
    for (int i = 1; i <= n; i ++) cin >> a[i];
    cout << sub4::solve() << endl;
}

