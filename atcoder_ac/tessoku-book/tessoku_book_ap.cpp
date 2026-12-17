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

ll solve(ll ta,ll tb,vector<ll>&a,vector<ll>&b,ll k,ll n){
    ll cnt = 0;
    rep2(i,n){
        if(ta<=a[i]&&a[i]<=ta+k&&tb<=b[i]&&b[i]<=tb+k)cnt++;
    }
    return cnt;
}
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    ll n,k;cin>>n>>k;
    vector<ll>a(n+1),b(n+1);
    rep2(i,n)cin>>a[i]>>b[i];
    ll max_p = -1;
    rep2(i,100){
        rep2(j,100){
            max_p = max(max_p,solve(i,j,a,b,k,n));
        }
    }
    cout << max_p << "\n";
}
