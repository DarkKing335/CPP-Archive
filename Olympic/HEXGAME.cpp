#include <bits/stdc++.h>
using namespace std;

const int Lc[6] = {0, 1, 2, 5, 8, 7}; 
const int Rc[6] = {1, 2, 6, 9, 8, 4};

string rotateCycle(const string &s, const int cyc[6]) {
    string t = s;
    for (int i = 0; i < 6; i++)
        t[cyc[i]] = s[cyc[(i + 5) % 6]]; 
    return t;
}
int main() {
    vector<int> a;
    int x;
    for (int i = 0; i < 3; i++) cin >> x, a.push_back(x);

    for (int i = 0; i < 4; i++) cin >> x, a.push_back(x);

    for (int i = 0; i < 3; i++) cin >> x, a.push_back(x);

    string start;
    for (size_t i = 0; i < a.size(); ++i) 
	{
    	start.push_back(char('0' + a[i]));
	}


    string goal = "1238004765";  

    if (start == goal) {
        cout << 0;
        return 0;
    }

    queue<string> q;
    map<string, int> dist;

    q.push(start);
    dist[start] = 0;

    while (!q.empty()) {
        string cur = q.front();
        q.pop();

        int d = dist[cur];
        string s1 = rotateCycle(cur, Lc);
        if (!dist.count(s1)) {
            dist[s1] = d + 1;
            if (s1 == goal) {
                cout << d + 1;
                return 0;
            }
            q.push(s1);
        }
        string s2 = rotateCycle(cur, Rc);
        if (!dist.count(s2)) {
            dist[s2] = d + 1;
            if (s2 == goal) {
                cout << d + 1;
                return 0;
            }
            q.push(s2);
        }
    }

    cout << -1;
    return 0;
}

