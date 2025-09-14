#include <bits/stdc++.h>
using namespace std;
bool vis[105][105];
int level[105][105];
vector<pair<int,int>> d = {{2,-1},{1,-2},{2,1},{1,2},{-1,2},{-2,1},{-2,-1},{-1,-2}};
int n, m;
bool valid(int i, int j) {
    return (i >= 0 && i < n && j >= 0 && j < m);
}
void bfs(int si, int sj) {
    queue<pair<int,int>> q;
    q.push({si, sj});
    vis[si][sj] = true;
    level[si][sj] = 0;
    while (!q.empty()) {
        auto [par_i, par_j] = q.front();
        q.pop();
        for (int k = 0; k < 8; k++)
        {
            int ci = par_i + d[k].first;
            int cj = par_j + d[k].second;
            if (valid(ci, cj) && !vis[ci][cj]) 
            {
                q.push({ci, cj});
                vis[ci][cj] = true;
                level[ci][cj] = level[par_i][par_j] + 1;
            }
        }
    }
}
int main() {
    int t;
    cin >> t;
    while (t--) 
    {
        int si, sj, di, dj;
        cin >> n >> m;
        cin >> si >> sj >> di >> dj;
        memset(vis, false, sizeof(vis));
        memset(level, -1, sizeof(level));
        bfs(si, sj);
        cout << level[di][dj] << "\n";
    }
    return 0;
}
