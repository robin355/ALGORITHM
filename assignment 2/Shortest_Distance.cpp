#include <bits/stdc++.h>
using namespace std;
long long INF = LLONG_MAX;
int main() {
    int n, e;
    cin >> n >> e;
    vector<vector<long long>> adj_matrix(n + 1, vector<long long>(n + 1, INF));
    for (int i = 1; i <= n; i++) {
        adj_matrix[i][i] = 0;
    }
    while (e--) {
        int a, b;
        long long c;
        cin >> a >> b >> c;
        adj_matrix[a][b] = min(adj_matrix[a][b], c);
    }
    for (int k = 1; k <= n; ++k) {
        for (int i = 1; i <= n; ++i) {
            if (adj_matrix[i][k] == INF) 
            continue;
            for (int j = 1; j <= n; ++j) {
                if (adj_matrix[k][j] == INF)
                 continue;
                 else
                adj_matrix[i][j] = min(adj_matrix[i][j], adj_matrix[i][k] + adj_matrix[k][j]);
            }
        }
    }
    int q;
    cin >> q;
    while (q--) 
    {
        int u, v;
        cin >> u >> v;
        if (adj_matrix[u][v] == INF) 
            cout << -1 << "\n";
        else 
            cout << adj_matrix[u][v] << "\n";
    }

    return 0;
}
