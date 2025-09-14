//     bool cycle=false;
//     for(auto edg:edge_list)
//     {
//         int a,b,c;
//         a=edg.a;
//         b=edg.b;
//         c=edg.c;
//         if(dis[a]!=INT_MAX && dis[a]+c<dis[b])
//         {
//             cycle=true;
//             break;
//         }
//     }
//    if(cycle==true)
//        cout<<"Cycle detected"<<endl;
//        else
//        {
//             for (int i = 0; i < n; i++)
//             {
//                 cout<<dis[i]<<" ";
//             }
//     }
}

int main()
{
    cin>>n>>e;
    while(e--)
    {