#include <bits/stdc++.h>
using namespace std;
 
int main(){
    long long n, a, b;
    cin >> n >> a >> b;
    double Min = DBL_MAX;
    while(n--){
        long long x, y, r;
        cin >> x >> y >> r;
        Min = min(Min, sqrt((x - a) * (x - a) + (y - b) * (y - b)) - r);
    }
    long long res = Min;
    if(Min == res){
        res--;
    }
    cout << res;
    return 0;
}
