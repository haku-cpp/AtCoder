#include <bits/stdc++.h>
using namespace std;
#define rep(i, n) for(int i = 0; i < (n); ++i)

int main()
{
  int n,a,b;cin>>n>>a>>b;
  string s; cin>>s;
  s.erase(0,a);
  string ans = "";
  ans += s;
  ans.erase(ans.size() - b ,b);
  cout << ans << endl;
}