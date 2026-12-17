#include <bits/stdc++.h>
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
    vector<ll>base1(n+1);
    rep2(i,n)cin>>base1[i];
    vector<ll>base2(n+1);
    rep2(i,n)base2[base1[i]]=i;
    
    ll rev = false;
    auto change = [&](ll a,ll b){
        if(!rev){
            swap(base1[a],base1[b]);
            ll k1 = base1[a];
            ll k2 = base1[b];
            swap(base2[k1],base2[k2]);
        }else if(rev){
            swap(base2[a],base2[b]);
            ll k1 = base2[a];
            ll k2 = base2[b];
            swap(base1[k1],base1[k2]);
        }
    };
    for(;q--;){
        int t;cin>>t;
        if(t==1){
            ll x,y;cin>>x>>y;
            change(x,y);
        }else if(t==2)rev = !rev;
    }
    if(!rev)rep2(i,n)cout << base1[i] << ' ';
    else rep2(i,n)cout << base2[i] << ' ';
}
