#include <bits/stdc++.h>
using namespace std;
bool isPile(string a, string b) 
{
    if (a.length()!=b.length())
     return false;
    sort(a.begin(),a.end());
    sort(b.begin(),b.end());
    return a==b;
}

int main() {
    int t;
    cin >> t;
    while (t--) {
        string s1, s2;
        cin >> s1 >> s2;
        if (isPile(s1, s2)) {
            cout<<"YES"<<endl;
        } else {
            cout<<"NO"<<endl;
        }
    }
    return 0;
}
