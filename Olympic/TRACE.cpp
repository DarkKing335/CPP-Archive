#include <iostream>
#include <string>
using namespace std;

void move(char c, int &x, int &y) {
    if (c == 'E') x++;
    else if (c == 'W') x--;
    else if (c == 'N') y++;
    else if (c == 'S') y--;
}

bool valid(char c) {
    return (c == 'E' || c == 'N' || c == 'W' || c == 'S');
}

int main() {
    int Xs, Ys, Xd, Yd;
    string T;
    cin >> Xs >> Ys >> Xd >> Yd;
    cin >> T;

    int pos = -1;
    for (int i = 0; i + 1 < (int)T.size(); i++) {
        if (!valid(T[i]) && !valid(T[i + 1])) {
            pos = i;
            break;
        }
    }

    string best = "~"; 
    string dirs = "ENWS";

    for (int i = 0; i < 4; i++) {
        for (int j = 0; j < 4; j++) {
            string cur = T;
            cur[pos] = dirs[i];
            cur[pos + 1] = dirs[j];

            int x = Xs, y = Ys;
            for (int k = 0; k < (int)cur.size(); k++) {
                move(cur[k], x, y);
            }

            if (x == Xd && y == Yd) {
                if (cur < best) best = cur;
            }
        }
    }

    cout << best;
    return 0;
}

