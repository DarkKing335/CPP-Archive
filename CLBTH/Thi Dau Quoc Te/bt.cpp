#include <iostream>
#include <cmath>
using namespace std;

int main() {
    freopen("bt.INP", "r", stdin);
    freopen("bt.OUT", "w", stdout);
    long long N, K;
    cin >> N >> K;
    
    // Gi?i phuong trình w(w+3) = 2(N + K)
    double delta = 9 + 8.0 * (N + K);
    double w = (-3 + sqrt(delta)) / 2;
    long long win = (long long)round(w);

    // Ki?m tra l?i chính xác
    long long check = win * (win + 3);
    if (check != 2 * (N + K)) {
        // Có th? làm tròn sai, th? di?u ch?nh
        if ((win + 1) * (win + 4) == 2 * (N + K)) win++;
        else if ((win - 1) * (win + 2) == 2 * (N + K)) win--;
    }

    cout << N - win;
    return 0;
}

