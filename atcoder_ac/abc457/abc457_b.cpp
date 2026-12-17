#include <bits/stdc++.h>
using namespace std;
#define rep(i, n) for(int i = 0; i < (n); ++i)

int main()
{
  int n;cin>>n;
  vector<vector<int>>a(n);
  rep(i,n)
  {
    int l;
    cin>>l;
    rep(j,l)
    {
    int m; cin >>m;
    a[i].push_back(m); 
    }
  }
int x,y;cin>>x>>y;
cout << a[x-1][y-1] << endl;
}