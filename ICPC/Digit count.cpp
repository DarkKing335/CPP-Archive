#include <iostream>
using namespace std;

int main()
{
    int t;
    cin >> t;

    while (t--)
    {
        int n;
        cin >> n;
        int m = n;      
        int dem = 0;

        while (m != 0)
        {
            int digit = m % 10;  
            if (digit != 0 && n % digit == 0)
            {
                dem++;
            }
            m /= 10; 
        }

        cout << dem << endl;
    }

    return 0;
}

