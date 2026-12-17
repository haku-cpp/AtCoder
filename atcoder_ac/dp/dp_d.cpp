#include <bits/stdc++.h>
using namespace std;
#define rep1(i, n) for(ll i = 0; i < (n); i++)
#define rep2(i, n) for(ll i = 1; i <= (n);i++)
#define all(v) v.begin(), v.end()
#define rall(v) v.rbegin(), v.rend()
using ll = long long;

vector<ll>dp[109];
int main()
{
    ll n,w;cin>>n>>w;
   for(ll i = 0; i <= n;i++)dp[i].resize(w+1,0);
    vector<ll>wei(n+1),val(n+1);
    rep2(i,n)cin>>wei[i]>>val[i];
    //選ぶか選ばないか
    rep2(i,n){
      for(ll j = 0; j <= w;j++){
        //選ぶ容量があるか
        if(j-wei[i]>=0)dp[i][j]=max(dp[i-1][j],dp[i-1][j-wei[i]]+val[i]);
        else dp[i][j]=dp[i-1][j];
      }
    }
    cout << dp[n][w] << endl;
}  