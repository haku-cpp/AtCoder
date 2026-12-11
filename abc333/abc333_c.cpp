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

    ll k;cin>>k;
    ll val[] = {1LL, 11LL, 111LL, 1111LL, 11111LL, 111111LL, 1111111LL, 11111111LL, 111111111LL, 1111111111LL, 11111111111LL, 111111111111LL, 1111111111111LL, 11111111111111LL};
    vector<ll>v;
    rep1(i, 14){
        for(ll j = i; j < 14; ++j){
            for(ll l = j; l < 14; ++l){
                v.push_back(val[i] + val[j] + val[l]);
            }
        }
    }
    sort(all(v));
    v.erase(unique(all(v)),v.end());
    cout << v[k-1] << endl;
}
