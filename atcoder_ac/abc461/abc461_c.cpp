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

    ll n,k,m;cin>>n>>k>>m;
    vector<vector<ll>>jem(n+1);
    rep2(i,n){
        ll c,v;cin>>c>>v;
        jem[c].push_back(v);
    }
    vector<ll>top,tail;
    for(auto &r : jem){
    if(r.size() <= 0)continue;
    sort(r.rbegin(),r.rend());
    top.push_back(r[0]);
    for(int i = 1; i < r.size();i++)tail.push_back(r[i]);
    }
    sort(top.rbegin(), top.rend());
    for(ll i = m;i < top.size();i++){
        tail.push_back(top[i]);
    }
    sort(tail.rbegin(),tail.rend());
    ll ans = 0;
    rep1(i,m)ans+=top[i];
    rep1(i,k-m)ans+=tail[i];
    cout << ans << endl;
}
