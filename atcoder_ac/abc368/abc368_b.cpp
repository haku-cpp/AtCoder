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

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;cin>>n;
    vector<int>a(n);
    int point = 0;
    rep1(i,n){
        cin>>a[i];
        if(a[i]>0)point++;
    }
    int cnt = 0;
    while(point>1){
        point = 0;
        cnt++;
        sort(a.rbegin(),a.rend());
        a[0]--;a[1]--;
        rep1(i,n)if(a[i]>0)point++;
    }
    cout << cnt << "\n";
}
