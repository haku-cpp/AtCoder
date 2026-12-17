#include <bits/stdc++.h>
using namespace std;
using ll = long long;
#define rep1(i, n) for(ll i = 0; i < (n); ++i)
#define rep2(i, n) for(ll i = 1; i <= (n); ++i)
using p_q = priority_queue<ll>;                               // 降順（大）
using min_p_q = priority_queue<ll, vector<ll>, greater<ll>>; // 昇順（小）

ll binpow(ll a, ll b, ll m){
    ll p = a % m;ll ans = 1;
    rep1(i, 62){
        ll wari = (1LL << i); 
        if((b / wari) % 2 == 1) ans = ans*p % m;
        p = p*p%m;
    }
    return ans;
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    ll n,w;cin>>n>>w;
    vector<vector<ll>>dp(n+1,vector<ll>(w+1,-2e9));
    vector<ll>wt(n+1),v(n+1);
    rep1(i,n+1) dp[i][0] = 0;
    rep2(i,n)cin>>wt[i]>>v[i];
    rep2(i,n){
        for(ll j = 1; j <= w;j++){
            if(j < wt[i])dp[i][j] = dp[i-1][j];
            else if(wt[i] <= j)dp[i][j] = max(dp[i-1][j],dp[i-1][j-wt[i]]+v[i]);
        }
    }
    ll ans = 0;
    for(ll i = 0 ; i <= w;i++)ans = max(ans,dp[n][i]);
    cout << ans << "\n";
}
