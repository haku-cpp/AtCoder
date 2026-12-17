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
    ll m = 1000000007;
    ll n,r;cin>>n>>r;
    ll sum1 = 1;
    rep2(i,n)sum1 = (sum1*i)%m;
    ll sum2 = 1;
    rep2(i,r)sum2 =(sum2*i)%m;
    ll sum3 = 1;
    rep2(i,n-r)sum3 = (sum3 *i)%m;
    sum2 = (sum2 * sum3 )% m;
    cout << ( sum1 * binpow(sum2,m-2,m) )% m << endl;
}
