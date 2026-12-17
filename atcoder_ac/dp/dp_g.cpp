#include <bits/stdc++.h>
#include <atcoder/all>
using namespace std;
using ll = long long;
#define endl char(10)
#define rep1(i, n) for(ll i = 0; i < (n); ++i)
#define rep2(i, n) for(ll i = 1; i <= (n); ++i)
const ll INF = 1LL << 60;
#define all(x) (x).begin(), (x).end()
#define rall(x) (x).rbegin(), (x).rend()

vector<ll>G[500009];
bool flag[500009];
ll dp[500009];

ll f(ll x){
    if(flag[x])return dp[x];
    flag[x]=true;
    ll fans = 0;
    for(ll y : G[x]){
    fans = max(fans,f(y)+1);    
    }
    return dp[x]=fans;
}
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    ll n,m;cin>>n>>m;
    rep1(i,m){
        ll x,y;cin>>x>>y;
        G[x].push_back(y);
    }
    ll ans = 0;
    rep2(i,n)ans=max(ans,f(i));
    cout << ans << endl;
}