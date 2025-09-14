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
        /* code */
    }
    
    /* code */
  }
  

  for (int i = 0; i < e; i++)
  {
    int a,b;
    cin>>a>>b;
    adjency_matrix[a][b]=1;
    adjency_matrix[b][a]=1;
    /* code */
  }
    for (int i = 0; i < n; i++)
  {
    for (int j = 0; j < n; j++)
    {
       cout<<adjency_matrix[i][j]<<" ";
    }
    cout<<endl;
    
    /* code */
  }
  
    return 0;
}