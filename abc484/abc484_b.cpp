#include <bits/stdc++.h>
using namespace std;
using ll = long long;
#define endl char(10)
#define rep1(i, n) for(ll i = 0; i < (n); ++i)
#define rep2(i, n) for(ll i = 1; i <= (n); ++i)
using p_q = priority_queue<ll>;                               // 降順（大）
using min_p_q = priority_queue<ll, vector<ll>, greater<ll>>; // 昇順（小）

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    ll k;cin>>k;
    vector<ll>a(k);
    ll ans = false;
    rep1(i,k){
        cin>>a[i];
        if(a[i]==9)ans=true;
    }
    ll mi = 2e9;
    if(!ans){
        cout << -1 << endl;
        return 0;
    }else{
        rep1(i,k)mi=min(mi,a[i]);
        cout << mi << endl;
        return 0;
    }
}
