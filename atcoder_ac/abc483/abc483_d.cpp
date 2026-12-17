#include <bits/stdc++.h>
using namespace std;
using ll = long long;
#define endl char(10)
#define rep1(i, n) for(ll i = 0; i < (n); ++i)
#define rep2(i, n) for(ll i = 1; i <= (n); ++i)
using p_q = priority_queue<ll>;                               // 降順（大）
using min_p_q = priority_queue<ll, vector<ll>, greater<ll>>; // 昇順（小）

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    ll n;cin >>n;
    vector<ll>a(n);
    rep1(i,n)cin>>a[i];
    vector<ll>x(n+1,0);
    rep1(i,n)x[i+1] = x[i] + a[i];
    vector<ll> Lmax(n+1), Lmin(n+1);//反転前
    Lmax[0] = Lmin[0] = 0;
    rep1(i,n){
        Lmax[i+1] = max(Lmax[i], x[i+1]);
        Lmin[i+1] = min(Lmin[i], x[i+1]);
    }
    vector<ll> Rmax(n+1), Rmin(n+1);//反転後
    Rmax[n] = Rmin[n] = x[n];
    for(ll i = n-1;i >= 0;i--) {
        Rmax[i] = max(Rmax[i+1], x[i]);
        Rmin[i] = min(Rmin[i+1], x[i]);
    }
    ll ans = Lmax[n] - Lmin[n] +1;;
    rep1(i,n){
        ll mx = max(Lmax[i],Rmax[i+1] -2*a[i]);
        ll mn = min(Lmin[i],Rmin[i+1] -2*a[i]);
         ans = max(ans,mx - mn + 1);
    }
    cout << ans << endl;
}