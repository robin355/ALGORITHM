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
int dfs(int si,int sj)
{
    vis[si][sj]=true;
    int cnt=1;
    for (int i = 0; i < 4; i++)
    {
        int ci=si+moved[i].first;
        int cj=sj+moved[i].second;
        if(valid(ci,cj)==true && !vis[ci][cj] && grid[ci][cj]=='.')
        cnt+=dfs(ci,cj);
    }
    return cnt;
    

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
  int min_area=INT_MAX;
  bool found=false;
   for (int i = 0; i < n; i++)
  {
    for (int j = 0; j < m; j++)
    {
        if(!vis[i][j]&& grid[i][j]=='.')
        {
            found=true;
           int area=dfs(i,j);
          min_area = min(min_area, area);
        }
    }
  }
    if (!found) cout << -1 << "\n";
    else cout << min_area << "\n";

    return 0;
}