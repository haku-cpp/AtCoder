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
    vector<string>s(n+1);
    rep2(i,n){
        cin>>s[i];
        bool ok = true;
        for(char c : s[i])if(c=='o')ok=false;
        if(ok){
            cout << "Faucet " << i << endl;
            return 0; 
        }
    }
    rep1(i,m){
        bool ok = true;
        rep2(j,n){
            if(s[j][i]=='o')ok=false;
        }
        if(ok){
            cout << "Drain " << i+1 << endl;
            return 0;
        }
    }
}