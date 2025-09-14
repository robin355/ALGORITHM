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
    return  par[node];
}
void dus_union(int node1,int node2)
{
    int leader1=finds(node1);
    int leader2=finds(node2);
    if(groupsize[leader1]>=groupsize[leader2])
    {
        par[leader1]=leader2;
        groupsize[leader1]+=groupsize[leader2];
    }
    else
    {
        par[leader2]=leader1;
        groupsize[leader2]+=groupsize[leader1];

    }
}
int main()
{
    memset(par,-1,sizeof(par));
    memset(groupsize,1,sizeof(groupsize));
     dus_union(1,2);
    for (int i = 0; i < 6; i++)
    {
        cout<<par[i]<<" ";
        /* code */
    }
    
    return 0;
}