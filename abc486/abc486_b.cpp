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

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    ll n,m;cin>>n>>m;
    vector<ll>a(n);
    rep1(i,n)cin>>a[i];
    for(;m--;){
        ll x,y;cin>>x>>y;
        rep1(i,n){
            if(a[i]==x){
                a[i]=y;
                break;
            }
        }
    }
    sort(all(a));
    for(ll v : a)cout << v << " ";
}