#include<bits/stdc++.h>
using namespace std;
int main()
{
   int n,e;
  cin>>n>>e;
  int adjency_matrix[n][n];
  memset(adjency_matrix,0,sizeof(adjency_matrix));
  for (int i = 0; i < n; i++)
  {
    for (int j = 0; j < n; j++)
    {
        if(i==j)
        {
            adjency_matrix[i][j]=1;
        }
    }

  }
  for (int i = 0; i < e; i++)
  {
    int a,b;
    cin>>a>>b;
    adjency_matrix[a][b]=1;
  }  
    int q;
    cin >> q;
    while (q--) {
        int a, b;
        cin >> a >> b;
        if (adjency_matrix[a][b] == 1)
            cout << "YES\n";
        else
            cout << "NO\n";
    }
    return 0;
}