#include<bits/stdc++.h>
using namespace std;
int main()
{
  int n,e;
  cin>>n>>e;
  vector<int>adj[n];  
    for (int i = 0; i < e; i++) {
        int a, b;
        cin >> a >> b;
        adj[a].push_back(b);
        adj[b].push_back(a);
    }
  for (int i = 0; i < n; i++) {
        sort(adj[i].rbegin(), adj[i].rend());
    }
     int q;
    cin >> q;
    while (q--) {
        int node;
        cin >> node;

        if (adj[node].empty()) {
            cout << "-1"<<endl;
        } 
        else {

            for (int v : adj[node]) {
                cout << v << " ";
            }
            cout << "\n";
        }
    }
}