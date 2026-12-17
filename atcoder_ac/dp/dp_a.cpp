#include <bits/stdc++.h>
using namespace std;
#define rep1(i, n) for(ll i = 0; i < (n); i++)
#define rep2(i, n) for(ll i = 1; i <= (n);i++)
using ll = long long;

int main()
{
  ll n;cin>>n;
  vector<ll>h(n+1);
  rep2(i,n)cin>>h[i];
  vector<ll>dp(n+1,0);
  dp[2]=abs(h[1]-h[2]);
  for(ll i = 3; i <= n;i++)dp[i]=min(dp[i-1]+abs(h[i-1]-h[i]),dp[i-2]+abs(h[i-2]-h[i]));
  cout << dp[n] << endl;
}  