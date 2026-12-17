#include <bits/stdc++.h>
#include <atcoder/all>
using namespace std;
using ll = long long;
#define endl char(10)
#define rep1(i, n) for(ll i = 0; i < (n); ++i)
#define rep2(i, n) for(ll i = 1; i <= (n); ++i)
const ll INF = 1LL << 60;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    ll n,k;cin>>n>>k;
    vector<ll>h(n+1);
    rep2(i,n)cin>>h[i];
    vector<ll>dp(n+2,0);
    for(ll i = 2; i <= n;i++){
        dp[i]=dp[i-1]+abs(h[i]-h[i-1]);
        for(ll j = 2; j <= k;j++)if(i-j>=1)dp[i]=min(dp[i],dp[i-j]+abs(h[i]-h[i-j]));
    }
    cout << dp[n] << endl; 
}