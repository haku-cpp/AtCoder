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

    ll n,k,x;cin>>n>>k>>x;
    vector<ll>a(n+1);
    rep2(i,n)cin>>a[i];
    rep2(i,n){
        cout << a[i] << " ";
        if(i==k)cout << x << " ";
    }
}
