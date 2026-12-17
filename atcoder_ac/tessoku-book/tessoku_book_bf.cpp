#include <bits/stdc++.h>
using namespace std;
#define rep1(i, n) for(int i = 0; i < (n); ++i)
#define rep2(i, n) for(int i = 1; i <= (n); ++i)
using ll = long long;
using p_q = priority_queue<int>;                               // 降順（大）
using min_p_q = priority_queue<int, vector<int>, greater<int>>; // 昇順（小）

ll binpow(ll a, ll b, ll m){
    ll p = a % m;ll ans = 1;
    rep1(i, 62){
        ll wari = (1LL << i); 
        if((b / wari) % 2 == 1) ans = ans*p % m;
        p = p*p%m;
    }
    return ans;
}

//RollingHash rh(s);宣言
//rh.get(a, b)実行
struct RollingHash{
    static const ll m = 998244353;
    static const ll b = 100;
    vector<ll> h,p;
    RollingHash(const string& s) {
        ll n = s.size();
        h.assign(n+1,0);
        p.assign(n+1,1);
        for (ll i = 1;i <= n;i++) {
            h[i] = (h[i-1] * b + (s[i-1]-'a'+1)) % m;
            p[i] = p[i-1] * b % m;
        }
    }
    ll get(ll l, ll r) const {
        return ((h[r] - h[l-1] * p[r-l+1]) % m +m) % m;
    }
};

struct SegumentTree{
    ll dat[300000],siz = 1;
    void init(ll n){
        siz = 1;
        while(siz<n)siz*=2;
        for(ll i = 1; i < siz*2;i++)dat[i] = 0;
    }
    void update(ll pos,ll x){
        pos = pos + siz - 1;
        dat[pos] = x;
        while(pos>=2){
            pos/=2;
            dat[pos] = max(dat[pos*2],dat[pos*2+1]);
        }
    }
    ll query(ll l,ll r,ll a,ll b,ll u){
        if(r <= a ||b <= l)return - 1e9;
        if(l <= a &&b <= r)return dat[u];
        ll m = (a+b)/2;
        ll ansL = query(l,r,a,m,u*2); 
        ll ansR = query(l,r,m,b,u*2+1);
        return max(ansL,ansR);
    }
};

    SegumentTree Z;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    ll n,q;cin>>n>>q;
    Z.init(n);
    while(q--){
        int w; cin >> w;
        if(w==1){
            ll pos,x;cin>>pos>>x;
            Z.update(pos,x);
        }else if(w==2){
            ll l,r;cin>>l>>r;
            ll ans = Z.query(l,r,1,Z.siz+1,1);
            cout << ans << "\n";
        }
    }
    return 0;
}