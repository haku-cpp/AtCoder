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
    vector<ll>a(n),b(n);
    rep2(i,n-1)cin>>a[i];
    rep2(i,n-1)cin>>b[i];
    vector<ll>dp(n+1,-1e9);
    dp[1] = 0;
    rep2(i,n-1){
    dp[a[i]] = max(dp[a[i]],dp[i]+100);
    dp[b[i]] = max(dp[b[i]],dp[i]+150);
    }
    cout << dp[n] << endl;
}