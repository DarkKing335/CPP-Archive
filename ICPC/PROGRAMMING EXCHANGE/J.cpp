#include <bits/stdc++.h>

using namespace std;


int count(int n, int p) {
    int res = 0;
    while(n!=0) {
        n /= p;
        res += n;
    }
    return res;
}

int main() {
    int T;
    cin >> T;
    while(T--) {
        string s;
        cin >> s;
        int N = s.size();
        int f[26] = {0};
		for(int i=0;i<N;i++)
		{
			f[s[i]-'A']++;
		}
        int f2 = count(N,2);
        int f5 = count(N,5);

        for(int i=0;i<26;i++){
            if(f[i]>1){
                f2 -= count(f[i],2);
                f5 -= count(f[i],5);
            }
        }

        cout << min(f2,f5) << "\n";
    }
}

