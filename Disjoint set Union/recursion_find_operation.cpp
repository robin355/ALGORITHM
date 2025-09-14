#include<bits/stdc++.h>
using namespace std;
int par[10];

int nodes(int node)
{
    if(par[node]==-1)
    return node;
    int leader=nodes(par[node]);
    par[node]=leader;
    return  par[node];
}

int main()
{
    memset(par,-1,sizeof(par));
    par[0]= 1;
    par[1]= -1;
    par[2]= 1;
    par[3]= 1;
    par[4]= 5;
    par[5]= 3;
    cout<<nodes(4)<<endl;
    for (int i = 0; i < 6; i++)
    {
        cout<<par[i]<<" ";
        /* code */
    }
    
    return 0;
}