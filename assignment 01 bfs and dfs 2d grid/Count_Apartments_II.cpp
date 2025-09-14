#include<bits/stdc++.h>
using namespace std;
char grid[1005][1005];
bool vis[1005][1005];
vector<pair<int,int>>moved={{-1,0},{1,0},{0,-1},{0,1}};
 int n,m;
bool valid(int i,int j)
{
  if (i < 0 || i >= n || j < 0 || j >= m)  
        return false;
    return true;
}

int dfs(int si,int sj)
{
    vis[si][sj]=true;
    int cnt=1;
    for (int i = 0; i < 4; i++)
    {
      int ci,cj;
      ci=si+moved[i].first;
      cj=sj+moved[i].second;
      if(valid(ci,cj)==true && !vis[ci][cj] && grid[ci][cj] != '#')
         cnt=cnt+dfs(ci,cj);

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



  vector<int> sizes;

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            if (!vis[i][j] && grid[i][j] == '.') {
                int compSize = dfs(i,j);
                sizes.push_back(compSize);
            }
        }
    }

    if (sizes.empty()) {
        cout << 0<<endl;   
    } 
    else {

        sort(sizes.begin(), sizes.end());

        for (int i = 0; i < (int)sizes.size(); i++) {
            if (i) 
            cout << " ";
            cout << sizes[i];
        }
        cout << "\n";
    }
}