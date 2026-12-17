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

    ll gendo = 1;
    ll n;cin>>n;
    vector<ll>a(n+1);
    rep2(i,n)cin>>a[i];
    ll max_val = -1;
    rep2(i,gendo){
        if(gendo>n)break;
        max_val = max(max_val,a[i]+i-1);
        gendo = max(gendo,a[i]+i-1);
    }
    if(max_val>n)cout << n << endl;
    else cout << max_val << endl;
}