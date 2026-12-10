#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

const long long INF = 2e9 + 7;
int n;
int main()
{
    cin >> n;
    int demO = 0;
    int dd = 0;
    long long tongmax = -INF;
    long long tongmin = INF;
    long long mm = INF;
    long long ma = -INF;
    long long min_neg = INF;
    long long max_non_zero = -INF;
    long long min_non_zero = INF;

    for (int i = 1; i <= n; i++)
    {
        long long x;
        cin >> x;
        if (x > tongmax) tongmax = x;
        if (x < tongmin) tongmin = x;
        if (x == 0) demO++;
        else
        {
            if (x > max_non_zero) max_non_zero = x;
            if (x < min_non_zero) min_non_zero = x;
            if (x > 0)
            {
                if (x < mm) mm = x;
            }
            else
            {
                dd++;
                if (x > ma) ma = x;
                if (x < min_neg) min_neg = x;
            }
        }
    }

    long long s, p;

    if (demO > 1)
    {
        s = tongmax;
        p = tongmin;
    }
    else if (demO == 1)
    {
        if (dd % 2 != 0)
        {
            s = max_non_zero;
            p = min_non_zero;
        }
        else
        {
            s = 0;
            p = 0;
        }
    }
    else
    {
        if (dd % 2 != 0)
        {
            s = ma;
            p = ma;
        }
        else
        {
            if (n > dd)
            {
                s = mm;
                p = mm;
            }
            else
            {
                s = min_neg;
                p = min_neg;
            }
        }
    }
    cout << s << " " << p << endl;
}
