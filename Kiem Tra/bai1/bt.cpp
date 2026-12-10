#include <bits/stdc++.h>
using namespace std;

const int MAX = 1000000 + 5; 
bool is_prime[MAX];

void sieve(int n) {
    for (int i = 2; i <= n; i++)
        is_prime[i] = true;

    for (int i = 2; i <= n; i++) {
        if (is_prime[i]) {
            for (int j = i * 2; j <= n; j += i)
                is_prime[j] = false;
        }
    }
}


bool check(int n) {
    int rev = 0, tmp = n;
    while (tmp > 0) {
        rev = rev * 10 + tmp % 10;
        tmp /= 10;
    }
    return rev == n;
}

int main() {
	freopen("bt.INP", "r", stdin);
	freopen("bt.OUT", "w", stdout);
    int a,b;
    cin>>a>>b;

    sieve(b); 

    for (int i = a; i <= b; i++) {
        if (is_prime[i] && check(i)) {
            cout << i << " ";
        }
    }
}

