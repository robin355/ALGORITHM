#include<bits/stdc++.h>
using namespace std;
char grid[1005][1005];
bool vis[1005][1005];
vector<pair<int,int>>moved={{-1,0},{1,0},{0,-1},{0,1}};
  int n,m;
bool valid(int i,int j)
{
    return (i >= 0 && i < n && j >= 0 && j < m);
}
void dfs(int si,int sj)
{
    vis[si][sj]=true;
    for (int i = 0; i < 4; i++)
    {
        int ci=si+moved[i].first;
        int cj=sj+moved[i].second;
        if(valid(ci,cj)==true && !vis[ci][cj] && grid[ci][cj]=='.')
        dfs(ci,cj);
    }
    

}
int main()
{

  cin>>n>>m;
  for (int i = 0; i < n; i++)
  {
    for (int j = 0; j < m; j++)
    {
        cin>>grid[i][j];
    }
  }
  memset(vis,false,sizeof(vis));
  int si,sj,di,dj;
  cin>>si>>sj>>di>>dj;

 if (grid[si][sj] == '-' || grid[di][dj] == '-') {
    cout << "NO\n";
        return 0;
    }
  dfs(si,sj);
      if (vis[di][dj]) cout << "YES\n";
    else cout << "NO\n";

    return 0;
}