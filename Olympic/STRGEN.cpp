#include <bits/stdc++.h>
using namespace std;

bool dfsAn(const string &s) {
    if(s == "A") return true;
    int n = s.size();
    // Th? tách chu?i t? trái sang ph?i
    for(int i=0;i<n;i++){
        // Ki?m tra 3 m?u An: AB, ABA, BA
        if(i+1<n && s.substr(i,2)=="AB"){
            string t = s.substr(0,i) + "A" + s.substr(i+2);
            if(dfsAn(t)) return true;
        }
        if(i+2<n && s.substr(i,3)=="ABA"){
            string t = s.substr(0,i) + "A" + s.substr(i+3);
            if(dfsAn(t)) return true;
        }
        if(i+1<n && s.substr(i,2)=="BA"){
            string t = s.substr(0,i) + "A" + s.substr(i+2);
            if(dfsAn(t)) return true;
        }
    }
    return false;
}

bool dfsBinh(const string &s) {
    if(s == "A") return true;
    int n = s.size();
    for(int i=0;i<n;i++){
        if(i+1<n && s.substr(i,2)=="AB"){
            string t = s.substr(0,i) + "A" + s.substr(i+2);
            if(dfsBinh(t)) return true;
        }
        if(i+2<n && s.substr(i,3)=="ABA"){
            string t = s.substr(0,i) + "A" + s.substr(i+3);
            if(dfsBinh(t)) return true;
        }
    }
    return false;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while(t--) {
        string s;
        cin >> s;
        string ansAn = dfsAn(s) ? "YES" : "NO";
        string ansBinh = dfsBinh(s) ? "YES" : "NO";
        cout << ansAn << " " << ansBinh << "\n";
    }
    return 0;
}

