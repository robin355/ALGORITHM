#include <bits/stdc++.h>
using namespace std;
int n, m;
int si, sj, di, dj;
int dirs[4][2] = {{0,1}, {0,-1}, {-1,0}, {1,0}}; 

char grid[1005][1005];
bool vis[1005][1005];
pair<int,int> parent[1005][1005];

bool bfs() {
    queue<pair<int,int>> q;
    q.push({si, sj});
    vis[si][sj] = true;
    parent[si][sj] = {si, sj};
    while (!q.empty()) {
        auto [x, y] = q.front(); 
        q.pop();
        if (x == di && y == dj) 
        return true;
        for (int k = 0; k < 4; k++) {
            int nx = x + dirs[k][0], ny = y + dirs[k][1];
            if (nx < 0 || nx >= n || ny < 0 || ny >= m)
             continue;
            if (vis[nx][ny]) 
            continue;
            if (grid[nx][ny] == '.' || grid[nx][ny] == 'D')
             {
                vis[nx][ny] = true;
                parent[nx][ny] = {x, y};
                q.push({nx, ny});
            }
        }
    }
    return false;
}

void Path() {
    int x = di, y = dj;
    while (!(x == si && y == sj)) 
    {
        if (grid[x][y] == '.') 
        grid[x][y] = 'X';
        tie(x, y) = parent[x][y];
    }
}

int main() {
    cin >> n >> m;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            cin >> grid[i][j];
            if (grid[i][j] == 'R')
            si = i, sj = j;
            if (grid[i][j] == 'D') 
            di = i, dj = j;
        }
    }

    memset(vis, 0, sizeof(vis));
    for(int i=0;i<n;i++)
        for(int j=0;j<m;j++)
            parent[i][j] = {-1,-1}; 

    if (bfs())
     {
        Path();
    }

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) 
        {
           cout << grid[i][j];
        }
        cout << "\n";
    }
}
