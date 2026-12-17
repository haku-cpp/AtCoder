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

    ll n,q;cin>>n>>q;
    vector<ll>a(n+1);
    rep2(i,n)a[i]=i;
    //反転を毎回するとreverseで時間がかかってTLEになる可能性が
    //あるからそのまま配列の順番を保つ,iを見たいときは普通はi,反転してるときはn-i
    bool state = false;
    rep2(i,q){
        ll ee;cin>>ee;
        if(ee==1){
            ll x,y;cin>>x>>y;
            if(state)a[n+1-x]=y;
            else a[x]=y;
        }
        if(ee==2)state = !state;
        if(ee==3){
            ll x;cin>>x;
            if(state)cout << a[n+1-x] << "\n";
            else cout << a[x] << "\n";
        }
    }
}
