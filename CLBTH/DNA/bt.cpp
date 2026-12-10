#include<bits/stdc++.h>
using namespace std;
int main(){
    freopen("bt.INP", "r", stdin);
	freopen("bt.OUT", "w", stdout);

    string s; cin>>s;
    int n=s.size(); s="#"+s;
    int dg=0;
    for (int i=1;i<=n;i++){
        if (s[i] =='A'||s[i]=='T'||s[i]=='G'||s[i]=='C'){
            for(int j=0;j<dg;j++){
                if (s[i]=='A') cout << 'T';
                else if (s[i]=='C') cout << 'G';
                else if (s[i]=='G') cout << 'C';
                else cout << 'A';
            }
            dg=0;
        }
        else dg=dg*10+s[i]-48;
    }
}

