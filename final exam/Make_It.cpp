#include <bits/stdc++.h>
using namespace std;

int main()
{
    int T;
    cin>>T;
    while (T--)
     {
        long long n;
        cin >> n;
        bool ok = false;
        for (int k = 0;(1LL << k)<= n;k++) 
        {
            long long pow2 = 1LL << k;      
            long long rem = n - pow2;
            if (rem % 3 == 0 && rem / 3 <= pow2 - 1) 
            {
                ok = true;
                break;
            }
        }
        if(ok)
        cout<<"YES\n";
        else
        cout<<"NO\n";
    }
    return 0;
}
