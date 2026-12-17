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

    ll d,n;cin>>d>>n;
    vector<ll>min_h(d+1,24);
        rep2(i,n){
        ll l,r,h;cin>>l>>r>>h;
        for(int j = l; j <= r;j++){
            min_h[j] = min(min_h[j],h);
        }
    }
    ll ans = 0;
    rep2(i,d)ans+=min_h[i];
    cout << ans << "\n";
}