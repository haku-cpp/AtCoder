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

    ll n;cin>>n;
    vector<char>col(n);
    rep1(i,n)cin>>col[i];
    bool ans = false;
    for(ll i = 0; i <= n-2;i++){
        if(col[i]=='R'&&col[i+1]=='R'&&col[i+2]=='R')ans = true;
        else if(col[i]=='B'&&col[i+1]=='B'&&col[i+2]=='B')ans = true;
    }
    cout << (ans?"Yes\n":"No\n");
}
