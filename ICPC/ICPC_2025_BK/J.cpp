#include <bits/stdc++.h>
using namespace std;

const int MAX = 105;
char a[MAX][MAX];
int r, c;
int kc[MAX][MAX][4];  
bool visited[MAX][MAX][4]; 
int dx[] = {1, -1, 0, 0};
int dy[] = {0, 0, 1, -1};

struct step {
    int x, y, hp;
};

int bfs(int sx, int sy, int tx, int ty) {
    queue<step> q;
    q.push({sx, sy, 3});
    visited[sx][sy][3] = true;
    kc[sx][sy][3] = 0;

    while (!q.empty()) {
        step cur = q.front();
        q.pop();

        int x = cur.x, y = cur.y, hp = cur.hp;
        if (a[x][y] == 'D') return kc[x][y][hp]; 

        for (int i = 0; i < 4; i++) {
            int nx = x + dx[i];
            int ny = y + dy[i];
            int hp_1 = hp;

            if (nx < 1 || nx > r || ny < 1 || ny > c) continue;

            if (a[nx][ny] == '+') hp_1--;  
            if (hp_1 == 0) continue;       

            if (!visited[nx][ny][hp_1]) {
                visited[nx][ny][hp_1] = true;
                kc[nx][ny][hp_1] = kc[x][y][hp] + 1;
                q.push({nx, ny, hp_1});
            }
        }
    }
    return -1; 
}

int main() {
    cin >> r >> c;
    int sx, sy, tx, ty;

    for (int i = 1; i <= r; i++) {
        for (int j = 1; j <= c; j++) {
            cin >> a[i][j];
            if (a[i][j] == 'S') { sx = i; sy = j; }
            if (a[i][j] == 'D') { tx = i; ty = j; }
        }
    }
    cout << bfs(sx, sy, tx, ty);
}

