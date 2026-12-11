#include <bits/stdc++.h>
using namespace std;
#define rep(i, n) for(int i = 0; i < (n); ++i)

int main()
{
    int n,m;cin>>n>>m;
    vector<int>c(m+1);
    for(int i = 1; i <= m; i++)cin>>c[i];
    int sum = 0;
    while(n--)
    {
      int x,y;cin>>x>>y;
      int use = min(c[x],y);
      c[x] -= use;
        sum += use;
    }
    cout << sum << endl;
}  