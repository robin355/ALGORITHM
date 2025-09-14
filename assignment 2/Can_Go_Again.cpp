#include <bits/stdc++.h>
using namespace std;

class Edge {
public:
    int a, b, c;
    Edge(int a, int b, int c)
     {
        this->a = a;
        this->b = b;
        this->c = c;
    }
};

long long INF=LLONG_MAX;
int n, e;
vector<Edge> edge_list;
vector<long long> dis;
bool bellman_ford(int src) {
    dis = vector<long long>(n + 1, INF);
    dis[src] = 0;

    for (int i = 1; i <= n - 1; i++) 
    {
        for (auto edg : edge_list) 
        {
            int a = edg.a, b = edg.b, c = edg.c;
            if (dis[a] != INF && dis[a] + c < dis[b]) 
            {
                dis[b] = dis[a] + c;
            }
        }
    }
    for (auto edg : edge_list) 
    {
        int a = edg.a;
        int b = edg.b;
        int c = edg.c;
        if (dis[a] != INF && dis[a] + c < dis[b]) {
            return false;
        }
    }
    return true;
}

int main() {
    cin >> n >> e;
    while (e--)
     {
        int a, b, c;
        cin >> a >> b >> c;
        edge_list.push_back(Edge(a, b, c));
    }

    int src;
    cin >> src;

    int t;
    cin >> t;
    vector<int> queries(t);
    for (int i = 0; i < t; i++)
     cin >> queries[i];

    if (!bellman_ford(src)) 
    {
        cout << "Negative Cycle Detected\n";
    } 
    else
     {
        for (int q : queries) 
        {
            if (dis[q] == INF)
             {
                cout << "Not Possible\n";
            } else 
            {
                cout << dis[q] << "\n";
            }
        }
    }

    return 0;
}
