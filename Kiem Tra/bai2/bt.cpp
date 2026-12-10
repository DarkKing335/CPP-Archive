#include <iostream>
#include <vector>
using namespace std;

int main() {
//	freopen("bt.INP", "r", stdin);
//	freopen("bt.OUT", "w", stdout);
	int n;
	cin>>n;
    vector<int> a(n);
	for(int i=0;i<n;i++)
	{
		cin>>a[i];
	}

    int max1, max2;

    if (a[0] > a[1]) {
        max1 = a[0];
        max2 = a[1];
    } 
	else {
        max1 = a[1];
        max2 = a[0];
    }

    for (int i = 2; i < n; i++) {
        if (a[i] > max1) {
            max2 = max1;
            max1 = a[i];
        } 
        else if (a[i] < max1 && a[i] > max2) {
            max2 = a[i];
        }
    }

	cout<<max2;

    return 0;
}

