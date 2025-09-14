#include<bits/stdc++.h>
using namespace std;
vector<pair<int,int>>adj_list[205];
int dis[205];
void dijkstra(int src)
{
    // queue<pair<int,int>>q;
    priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>>pq;
    dis[src]=0;
    pq.push({0,src});
    while(!pq.empty())
    {
        pair<int,int>p=pq.top();
        pq.pop();
        int parent_node=p.second;
        int parent_dis=p.first;
        for(auto child:adj_list[parent_node])
        {
            int child_node=child.first;
            int child_dis=child.second;

            if(parent_dis+child_dis<dis[child_node])
            {
                dis[child_node]=parent_dis+child_dis;
                pq.push({dis[child_node],child_node});
            }

        }

    }
}
int main()
{
  int n,e;
  cin>>n>>e;
  while(e--)
  {
    int a,b,c;
    cin>>a>>b>>c;
    adj_list[a].push_back({b,c});
    adj_list[b].push_back({a,c});
  }  
 for (int i = 0; i < n; i++)
 {
    dis[i]=INT_MAX;
 }
 dijkstra(0);
   for (int j = 0; j < n; j++)
        cout<<j<<"->"<<dis[j]<<endl;
    return 0;
}