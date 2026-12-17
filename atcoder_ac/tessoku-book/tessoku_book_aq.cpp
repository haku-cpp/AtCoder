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

    ll n,l;cin>>n>>l;
    ll max_s = -1e18;
    vector<ll>a(n+1);
    vector<char>b(n+1);
    rep2(i,n)cin>>a[i]>>b[i];
    vector<ll>s;
    rep2(i,n){
        if(b[i]=='E')s.push_back(l-a[i]);
        else s.push_back(a[i]);
    }
    for(ll v : s){
        max_s = max(v,max_s);
    }
    cout << max_s << "\n";
}