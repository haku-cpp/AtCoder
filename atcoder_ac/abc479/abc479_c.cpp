#include <bits/stdc++.h>
using namespace std;
#define rep1(i, n) for(int i = 0; i < (n); ++i)
#define rep2(i, n) for(int i = 1; i <= (n); ++i)
using ll = long long;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n; ll w; cin >> n >> w;
    vector<ll> a(n), b(n);
    rep1(i,n)cin >> a[i] >> b[i];
    ll max_delicious = 0;
    rep1(i,(1<<n)){
        ll weight = 0;
        ll t_d = 0;
        rep1(j,n) {
            if ((i >> j) & 1) {
                weight += b[j];
                 t_d += a[j];
            }
        }
        if (weight <= w)max_delicious = max(max_delicious, t_d);
    }
    cout << max_delicious << "\n";
}