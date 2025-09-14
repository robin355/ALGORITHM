#include<bits/stdc++.h>
using namespace std;
int n,e;
int vis[2005];
int parents[2005];
vector<int>adj_list[2005];
bool cycle;
void dfs(int src)
{
    vis[src]=true;
    for(int child:adj_list[src])
    {
        if(vis[child] && parents[src]!=child)
        cycle=true;
        if(!vis[child])
        {
             parents[child]=src;
            dfs(child);
        
        }
    }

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
        adj_list[b].push_back(a);
    }
        memset(vis,false,sizeof(vis));
        memset(parents,-1,sizeof(parents));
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