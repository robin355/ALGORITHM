#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n;
    cin >> n;
    vector<long long> h(n);
    for (int i = 0; i < n; i++)
    {
        cin >> h[i];
    }
    long long first_max =LLONG_MIN;
    long long second_max =LLONG_MIN;
    for (int i = 0; i < n; i++)
     {
        if (h[i] > first_max) 
        {
            second_max = first_max;
            first_max = h[i];
        }
         else if (h[i] > second_max) 
        {
            second_max = h[i];
        }
    }
    int left_index = -1;
    int right_index = -1;
    for (int i = 0; i < n; i++) 
    {
        if (h[i] >= second_max)
        {
            left_index = i;
            break;
        }
    }
    for (int i = n-1; i >= 0; i--) 
    {
        if (h[i] >= second_max)
         {
            right_index = i;
            break;
        }
    } 
    cout<<left_index<< " "<<right_index<<endl;
}

int main() {
    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}