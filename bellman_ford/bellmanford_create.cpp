#include<bits/stdc++.h>
using namespace std;

class Edge
{
    public:
    int a,b,c;
    Edge(int a,int b,int c)
    {
        this->a=a;
        this->b=b;
        this->c=c;
    }

};
void bellman_ford()
{
    for (int i = 0; i < n-1; i++)
    {
      for(auto edg:edge_list)
       {
        int a,b,c;
        a=edg.a;
        b=edg.b;
        c=edg.c;
        if(dis[a]!=INT_MAX && dis[a]+c< dis[b])
        {
            dis[b]=dis[a]+c;
        }
       }
    }
  bool cycle=false;
    for(auto edg:edge_list)
       {
        int a,b,c;
        a=edg.a;
        b=edg.b;
        c=edg.c;
        if(dis[a]!=INT_MAX && dis[a]+c< dis[b])
        {
            cycle=true;
            break;
        }
       }
  
   if(cycle==true)
       cout<<"Cycle detected"<<endl;
    else
       {
            for (int i = 0; i < n; i++)
            {
                cout<<dis[i]<<" ";
            }
    }
}
int dis[1005];
vector<Edge>edge_list;
int n,e;
int main()
{
    cin>>n>>e;
    while(e--)
    {
        int a,b,c;
        cin>>a>>b>>c;
        edge_list.push_back(Edge(a,b,c));
    }
    for (int i = 0; i < n; i++)
       dis[i]=INT_MAX;

    dis[0]=0;
    bellman_ford();

}