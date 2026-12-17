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

    ll n,s;cin>>n>>s;
    vector<ll>a(n+1);
    rep2(i,n)cin>>a[i];
    vector<vector<bool>>dp(n+1,vector<bool>(s+1));
    for(ll i = 0; i <= n;i++)dp[i][0]=true;
    for(ll i = 1; i <= n;i++){
        for(ll j = 1; j <= s;j++){
            if(j<a[i]){
                if(dp[i-1][j])dp[i][j] = true;
                else dp[i][j] = false;
            }else if(a[i]<=j){
                if(dp[i-1][j]||dp[i-1][j-a[i]])dp[i][j] = true;
                else dp[i][j] = false;
            }
        }
    }
    cout << (dp[n][s]?"Yes\n":"No\n");
}
