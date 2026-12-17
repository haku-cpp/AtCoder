#include <bits/stdc++.h>
using namespace std;
#define rep(i, n) for(int i = 0; i < (n); ++i)

int main()
{
  int n;cin>>n;
  vector<int>a(n);rep(i,n)cin>>a[i];
  int x;cin>>x;
  rep(i,n)
  {
    if(a[i] == x)
    {
      cout << "Yes\n";
      return 0;
    }
  }
  cout << "No\n";
}  