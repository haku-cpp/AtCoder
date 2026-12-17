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
    vector<ll>a(n+1),b(n+2),dp(n+1);
    for(ll i = 2; i <= n;i++)cin>>a[i];
    for(ll i = 3; i <= n;i++)cin>>b[i];
    dp[1] = 0;
    dp[2] = a[2];
    for(int i = 3; i <= n;i++){
        dp[i] = min(dp[i-1]+a[i],dp[i-2]+b[i]);
    }
    //後ろから復元
    ll place = n;
    vector<ll>ans;
    while(true){
    ans.push_back(place);
    if(place==1)break;
    if(dp[place-1] + a[place] == dp[place])place--;
    else if(dp[place-2] + b[place] == dp[place])place-=2;
    }
    cout << ans.size() << '\n';
    for(ll i = ans.size()-1; i >= 0; i--){
        cout << ans[i] << " ";
    }
    cout << "\n";
}