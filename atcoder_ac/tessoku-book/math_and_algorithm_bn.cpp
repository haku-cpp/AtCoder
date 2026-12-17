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
    vector<pair<ll,ll>>p(n);
    rep1(i,n){
        ll l,r;cin>>l>>r;
        p[i] = {r,l};
    }
    sort(p.begin(),p.end());
    ll last_end = 0;
    ll cnt = 0;
    for(auto [r,l] : p){
      if(last_end <= l){
        last_end = r;
        cnt++;
      }
    }
    cout << cnt << "\n";
}
