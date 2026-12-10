#include<bits/stdc++.h>
using namespace std;
int a[100005], f[100005], f2[100005];
int main()
{
    freopen("bt.INP", "r", stdin);
	freopen("bt.OUT", "w", stdout);
    int n, q, c;
    cin>>n>>q>>c;
    for(int i = 1; i <= n; i++) cin>>a[i];
    for(int test = 0; test < q; test++){
        int k, x;
        cin>>k>>x;
        memset(f, 0, sizeof(f));
        memset(f2, 0, sizeof(f2));
        f2[0] = n;
        int cursum = 0, minval = 0, curhold = n;
        int ans = 0;
        for(int i = 1; i <= n; i++){
            if(f[a[i]] == minval-1) curhold++;
            if(f[a[i]] >= minval){
                cursum++;
                if(f[a[i]] == minval && curhold - (f2[minval] - 1) >= x){
                    curhold -= f2[minval] - 1;
                    minval++;
                }
            }
            f2[f[a[i]]]--; f[a[i]]++; f2[f[a[i]]]++;
            if(i >= k){
                ans = max(ans, cursum);
                int p = i-k+1;
                if(f[a[p]] == minval) curhold--;
                if(f[a[p]] > minval || (f[a[p]] == minval && curhold < x)){
                    cursum--;
                    if(curhold < x){
                        minval--;
                        curhold += f2[minval]+1;
                    }
                }
                f2[f[a[p]]]--; f[a[p]]--; f2[f[a[p]]]++;
            }
        }
        cout<<k-ans<<'\n';
    }
}

