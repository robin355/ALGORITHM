#include<bits/stdc++.h>
using namespace std;
int par[1005];
int groupsize[1005];

int finds(int node)
{
    if(par[node]==-1)
    return node;
    int leader=finds(par[node]);
    par[node]=leader;
    return leader;
}
void dus_union(int node1,int node2)
{
    int leader1=finds(node1);
    int leader2=finds(node2);
    if(groupsize[leader1]>=groupsize[leader2])
    {
        par[leader2]=leader1;
        groupsize[leader1]+=groupsize[leader2];
    }
    else
    {
        par[leader1]=leader2;
        groupsize[leader2]+=groupsize[leader1];

    }
}
int main()
{
    memset(par,-1,sizeof(par));
    memset(groupsize,1,sizeof(groupsize));
     dus_union(1,2);
     int n,e,cnt=0;
     bool cycle=false;
     cin>>n>>e;
     while(e--)
     {
        int a,b;
        cin>>a>>b;
        int leaderA=finds(a);
        int leaderB=finds(b);
        if(leaderA==leaderB)
        {cnt++;
        cycle=true;}
        else
        dus_union(a,b);
     
     if(cycle)   {
        cout<<"cycle detected\n"<<cnt;
    }
    else
     {
        cout<<"no Cycle\n";
     }
     

    
    return 0;
}