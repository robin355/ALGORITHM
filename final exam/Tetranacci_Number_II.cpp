#include<bits/stdc++.h>
using namespace std;
int main()
{
  long long int n;
  cin>>n;
  long long int fib[n+1];
  fib[0]=0;
  fib[1]=1;
  fib[2]=1;
  fib[3]=2;
  for (int i = 4; i <= n; i++)
  {
    fib[i]=fib[i-1]+fib[i-2]+fib[i-3]+fib[i-4];
  }
  cout<<fib[n]<<endl;

    return 0;
}