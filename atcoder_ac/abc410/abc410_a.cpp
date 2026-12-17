#include <bits/stdc++.h>
using namespace std;
#define rep(i, n) for(int i = 0; i < (n); ++i)

int main()
{
    int n;cin>>n;
    vector<int>a(n);rep(i,n)cin>>a[i];
    int k;cin>>k;
    int sum = 0;
    rep(i,n)
    {
      if(k <= a[i])
      {
        sum++;
      }
    }
    cout <<sum << endl;
}  