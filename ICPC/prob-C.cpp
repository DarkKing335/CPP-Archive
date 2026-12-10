#include <bits/stdc++.h>
using namespace std;
int gcd(int a, int b) {
    if (b == 0) return a;
    return gcd(b, a % b);
}
int main() {
    string a, b;
    cin >> a >> b;  

    int m = a.size();  
    int n = b.size();  

    int g = gcd(m, n);  

    for (int i = 0; i < g; i++) cout << '1';

}

