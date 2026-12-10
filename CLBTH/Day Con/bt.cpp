#include <iostream>
#include <vector>
#include <algorithm>
#include <string>
using namespace std;

bool isSubstring(const string &s1, const string &s2) {
    int n1 = s1.size();
    int n2 = s2.size();
    if(n1 > n2) return false;

    for(int i = 0; i + n1 <= n2; i++) {
        bool match = true;
        for(int j = 0; j < n1; j++) {
            if(s2[i+j] != s1[j]) {
                match = false;
                break;
            }
        }
        if(match) return true;
    }
    return false;
}

bool cmp(const string &a, const string &b) {
    return a.size() < b.size();
}

int main() {
	freopen("bt.INP", "r", stdin);
	freopen("bt.OUT", "w", stdout);
    int n;
    cin >> n;
    vector<string> a(n);
    for(int i=0;i<n;i++) cin >> a[i];
    sort(a.begin(), a.end(), cmp);

    bool ok = true;
    for(int i=0;i<n-1;i++){
        if(!isSubstring(a[i], a[i+1])) {
            ok = false;
            break;
        }
    }

    if(!ok){
        cout << "NO" << endl;
    } else {
        cout << "YES" << endl;
        for(string s : a) cout << s << endl;
    }
}

