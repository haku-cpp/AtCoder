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

    ll n;cin>>n;
    vector<ll>c(n),ans(n,INF);
    rep1(i,n)cin>>c[i];
    ll q =2;
    for(;q--;){
        ll last = -INF;
        for(ll i = 1; i < n;i++){
            if (c[i] != c[i-1]) last = i-1;
            ans[i] = min(ans[i],i-last);
        }
        reverse(all(c)); //反転させて位置揃えて最後反転
        reverse(all(ans));
    }

    rep1(i,n)cout << ans[i] << endl;
}