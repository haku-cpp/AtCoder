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

    ll n;cin>>n;
    vector<ll>a(n+1),b(n+1),c(n+1);
    rep2(i,n)cin>>a[i]>>b[i]>>c[i];
    vector<vector<ll>>dp(n+1);
    rep2(i,n)dp[i].resize(3);
    //行動aするならa[i]+前が違うもの
    dp[1][0]=a[1];dp[1][1]=b[1];dp[1][2]=c[1];
    for(ll i =2 ; i <= n;i++){
        dp[i][0]=max(dp[i-1][1]+a[i],dp[i-1][2]+a[i]);
        dp[i][1]=max(dp[i-1][0]+b[i],dp[i-1][2]+b[i]);
        dp[i][2]=max(dp[i-1][0]+c[i],dp[i-1][1]+c[i]);
    }
    cout << max({dp[n][0],dp[n][1],dp[n][2]}) << endl;
}