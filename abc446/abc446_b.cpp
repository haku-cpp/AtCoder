#include <bits/stdc++.h>
using namespace std;
#define rep(i, n) for(int i = 0; i < (n); ++i)

int main()
{
    int n,m;cin>>n>>m;
    vector<int>isused(m+1,0);
    rep(i,n){
      int l; cin >> l;
      vector<int>x(l);
      rep(j,l){
        cin>>x[j];
      }
      int ans = 0;
      rep(j,l){
        if(isused[x[j]] == 0){
          isused[x[j]] = 1;
          ans = x[j];
          break;
        }
      }
      cout << ans << "\n";
    }
}  