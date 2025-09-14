#include <bits/stdc++.h>
using namespace std;
int val[1005];
int wei[1005];
int dp[1005][1005];
int knapsack(int n,int w,int wei[],int val[])
 {
    if (n==0||w==0) 
    return 0;

    if (dp[n][w] != -1) 
    return dp[n][w]; 
    if (wei[n-1]>w)
    {
        return dp[n][w] =knapsack(n-1,w,wei,val);
    } 
    else
    {
        int opt1 =val[n - 1]+knapsack(n - 1,w-wei[n - 1],wei,val);
        int opt2 = knapsack(n-1,w,wei,val);
        return dp[n][w]=max(opt1, opt2);
    }
}

int main() {
    int T;
    cin >> T;
    while (T--)
     {
        int n,w;
        cin>>n>> w;
        for (int i = 0;i < n;i++) 
        cin >> wei[i];
        for (int i = 0;i < n;i++) 
        cin >> val[i];
        memset(dp,-1,sizeof(dp));
        cout<<knapsack(n,w,wei,val)<<endl;
     }
    return 0;
}
