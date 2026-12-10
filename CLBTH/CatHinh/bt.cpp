#include<bits/stdc++.h>
#define int long long
using namespace std;
int n, m, k;
signed main(){
    freopen("bt.INP", "r", stdin);
	freopen("bt.OUT", "w", stdout);
    cin >> m >> n >> k;
    int sus = m - (m % k);
    int sus_ = n - (n % k);
    cout << m * n - sus * sus_ << endl;
}

