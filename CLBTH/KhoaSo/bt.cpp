#include<bits/stdc++.h>
using namespace std;
int A, B, C, D;
int right(int x, int y){
    int ans = 0;
    while (x != y){
        x ++;
        x %= 10;
        ans ++;
    }
    return ans;
}
int left(int x, int y){
    int ans = 0;
    while (x != y){
        x --;
        x += 10;
        x %= 10;
        ans ++;
    }
    return ans;
}
int main(){
	freopen("bt.INP", "r", stdin);
	freopen("bt.OUT", "w", stdout);
    cin >> A >> B >> C >> D;
    cout << min(right(A, 2), left(A, 2)) + min(right(B, 0), left(B, 0)) + min(right(C, 2), left(C, 2)) + min(right(D, 5), left(D, 5)) << endl;
}

