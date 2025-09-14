#include <bits/stdc++.h>
using namespace std;
int par[100005];
int groupsize[100005];

int finds(int node) 
{
    if (par[node] == -1) 
    return node;
    return par[node] = finds(par[node]);
} 

void dsu_union(int node1, int node2)
 {
    int leader1 = finds(node1);
    int leader2 = finds(node2);
    if (leader1 == leader2) 
    return;
    if (groupsize[leader1] >= groupsize[leader2]) 
    {
        par[leader2] = leader1;
        groupsize[leader1] += groupsize[leader2];
    } 
    else
     {
        par[leader1] = leader2;
        groupsize[leader2] += groupsize[leader1];
    }
}

int main() {
    int n, e;
    cin >> n >> e;
    for (int i = 1; i <= n; i++) 
    {
        groupsize[i] = 1;
         par[i] = -1;
    }
    int cnt = 0;
    while (e--) 
    {
        int a, b;
        cin >> a >> b;
        int leaderA = finds(a);
        int leaderB = finds(b);
        if (leaderA == leaderB) 
        {
            cnt++;
        } 
        else {
            dsu_union(a, b);
        }
    }
    cout << cnt << "\n";
    return 0;
}
