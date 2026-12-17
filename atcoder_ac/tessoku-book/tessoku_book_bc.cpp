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

    ll q;cin>>q;
    set<ll>s;
    while(q--){
        int w;cin>>w;
        if(w==1){
            ll x;cin>>x;
            s.insert(x);
        }
        if(w==2){
            ll x;cin>>x;
            s.erase(x);
        }
        if(w==3){
            ll x;cin>>x;
            auto ans = s.lower_bound(x);
            if(s.end()==ans)cout << -1 << "\n";
            else cout << *ans << "\n";
        }
    }
}
