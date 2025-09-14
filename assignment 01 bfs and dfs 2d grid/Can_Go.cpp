#include<bits/stdc++.h>
using namespace std;
char grid[1005][1005];
bool vis[1005][1005];
vector<pair<int,int>>moved={{-1,0},{1,0},{0,-1},{0,1}};
 int n,m;
 pair<int,int> target;
 bool found=false;
bool valid(int i,int j)
{
  if (i < 0 || i >= n || j < 0 || j >= m)  
        return false;
    return true;
}

void dfs(int si,int sj)
{
    vis[si][sj]=true;
      if (make_pair(si, sj) == target) {
        found = true;
        return;
    }
    for (int i = 0; i < 4; i++)
    {
      int ci,cj;
      ci=si+moved[i].first;
      cj=sj+moved[i].second;
      if(valid(ci,cj)==true && !vis[ci][cj] && (grid[ci][cj] == '.' || grid[ci][cj] == 'B'))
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
  int si,sj;
  for (int i = 0; i < n; i++)
  {
    for (int j = 0; j < m; j++)
    {
       if(grid[i][j]=='A')
       {
        si=i;
        sj=j;
       }
       if(grid[i][j]=='B')
       {
        target={i,j};
       }
    }
  }
  memset(vis,false,sizeof(vis));
  dfs(si,sj);

  if (found) cout << "YES\n";
  else cout << "NO\n";
    return 0;
}