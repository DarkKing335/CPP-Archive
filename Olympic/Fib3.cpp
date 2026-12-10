#include <iostream>
#include <fstream>
#define MAX 100005
using namespace std;

int f[MAX];

int main() {
    ifstream fi("Fib3.inp");
    ofstream fo("Fib3.out");
    long long a, b, c, k, n;

    while (fi >> a >> b >> c >> k >> n) {
        f[1] = 1;
        f[2] = 2;
        f[3] = 3;

        for (int i = 4; i <= n; i++) {
            if (i % 3 == 1) {
                f[i] = ((a % k * f[i - 1] % k + b % k * f[i - 2] % k + c % k * f[i - 3] % k) % k);
            } else if (i % 3 == 0) {
                f[i] = ((c % k * f[i - 1] % k + a % k * f[i - 2] % k + b % k * f[i - 3] % k) % k);
            } else {
                f[i] = ((b % k * f[i - 1] % k + c % k * f[i - 2] % k + a % k * f[i - 3] % k) % k);
            }
        }

        fo << f[n] % k << endl;
    }

    return 0;
}
