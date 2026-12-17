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

    ll n,q;cin>>n>>q;
    vector<ll>a(n,0);
    vector<ll>idx;
    ll ans = 0;
    for(;q--;){
        ll t;cin>>t;
        if(t==1){
            ll x;cin>>x;x--;
            if(a[x]==0)idx.push_back(x);
            ans^=a[x]^(a[x]+1);
            a[x]++;
        }else if(t==2){
            vector<ll>new_idx;
            for(ll v : idx){
                ans^=a[v]^(a[v]-1);
                a[v]--;
            }
            for(ll v : idx){
                if(a[v]!=0)new_idx.push_back(v);
            }
            idx=move(new_idx);
        }
        cout << ans << endl;
    }
}