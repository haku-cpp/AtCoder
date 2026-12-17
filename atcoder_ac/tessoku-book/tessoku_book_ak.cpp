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

    ll n,m,b;cin>>n>>m>>b;
    //(a1+2+3)* m + b * n * m + (c1+c2+c3)n
    ll sumA = 0;
    ll sumC = 0;
    rep1(i,n){
        ll a;cin>>a;
        sumA+=a;
    }
    rep1(j,m){
        ll c;cin>>c;
        sumC+=c;
    }
    cout << sumA*m+b*n*m+sumC*n << endl;
}
