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

    ll n;cin>>n;
    vector<ll>p(n+1),a(n+1);
    vector<vector<ll>>dp(n+2,vector<ll>(n+2));
    rep2(i,n)cin>>p[i]>>a[i];
    dp[1][n] = 0;
    for(ll len = n - 2; len >= 0;len--){
        for(ll l = 1; l <= n-len;l++){
            ll r = len+l;
            ll score1 = 0;
            if(l<=p[l-1]&&p[l-1]<=r)score1 = a[l-1];
            ll score2 = 0;
            if(l<=p[r+1]&&p[r+1]<=r)score2 = a[r+1];
            if(l==1)dp[l][r] = dp[l][r+1]+score2;
            else if(r==n)dp[l][r] = dp[l-1][r]+score1;
            else dp[l][r] = max(dp[l-1][r]+score1,dp[l][r+1]+score2);
        }
    }
    ll ans = 0;
    rep2(i,n)ans = max(ans,dp[i][i]);
    cout << ans << endl;
}
