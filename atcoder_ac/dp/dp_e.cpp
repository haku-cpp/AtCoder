#include <bits/stdc++.h>
#include <atcoder/all>
using namespace std;
using ll = long long;
#define endl char(10)
#define rep1(i, n) for(ll i = 0; i < (n); ++i)
#define rep2(i, n) for(ll i = 1; i <= (n); ++i)
const ll INF = 1LL << 60;
#define all(x) (x).begin(), (x).end()
#define rall(x) (x).rbegin(), (x).rend()

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    ll n,w;cin>>n>>w;
    vector<ll>dp[109];
    ll siz = 1009 * 100;
    for(ll i = 0; i <= n;i++)dp[i].resize(siz,INF);
    vector<ll>wei(n+1),val(n+1);
    rep2(i,n)cin>>wei[i]>>val[i];
    dp[0][0]=0;
    rep2(i,n){
        for(ll j = 0 ; j < siz;j++){
            if(j-val[i]>=0)dp[i][j]=min(dp[i-1][j],dp[i-1][j-val[i]]+wei[i]);
            else dp[i][j]=dp[i-1][j];
        }
    }
    ll ans = siz-1;
    while(dp[n][ans]>w)ans--;
    cout << ans << endl;
}