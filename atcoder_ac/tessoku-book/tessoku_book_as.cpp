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

    ll n;char c;cin>>n>>c;
    vector<char>a(n+1);
    rep2(i,n)cin>>a[i];
    //白0赤1青2=W0R1B2
    ll score = 0;
    rep2(i,n){
        if(a[i]=='R')score++;
        else if(a[i]=='B')score+=2;
    }
    if(score%3==0&&c=='W')cout << "Yes\n";
    else if(score%3==1&&c=='R')cout << "Yes\n";
    else if(score%3==2&&c=='B')cout << "Yes\n";
    else cout << "No\n";
}
