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

    string s,t;cin>>s>>t;
    ll n = s.size(),m = t.size();
    vector<vector<ll>>dp(n+1,vector<ll>(m+1));
    //string-0-idx DP-1-idx
    for(ll i = 0; i <= m;i++)dp[0][i]= 0;
    for(ll i = 0; i <= n;i++)dp[i][0]= 0;
    //DP開始
    for(ll i = 1; i <= n;i++){
        for(ll j = 1;j <= m;j++){
            if(s[i-1]==t[j-1])dp[i][j] = dp[i-1][j-1]+1;
            else dp[i][j] = max(dp[i-1][j],dp[i][j-1]);
        }
    }
    cout << dp[n][m] << endl;
}
