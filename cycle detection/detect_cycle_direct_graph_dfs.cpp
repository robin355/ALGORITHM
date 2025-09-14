#include<bits/stdc++.h>
using namespace std;
int n,e;
int vis[2005];
int pathvis[2005];
vector<int>adj_list[2005];
bool cycle;
void dfs(int src)
{
    vis[src]=true;
    pathvis[src]=true;
    for(int child:adj_list[src])
    {
        if(vis[child] && pathvis[child])
        cycle=true;
        if(!vis[child])
        {
            dfs(child);
        
        }
    }
     pathvis[src]=false;

}
int main()
{
    cin>>n>>e;
    while(e--)
    {
        int a,b;
        cin>>a>>b;
        cycle=false;
        adj_list[a].push_back(b);
    }
        memset(vis,false,sizeof(vis));
        memset(pathvis,false,sizeof(pathvis));
        for (int i = 0; i < n; i++)
        {
            if(!vis[i])
            dfs(i);

        }
     if(cycle)
        cout<<"Cycle Detection"<<endl;
        else
        cout<<"Not Cycle Detection"<<endl;
        
    return 0;
}