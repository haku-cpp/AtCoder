#include <bits/stdc++.h>
using namespace std;

#define endl char(10)
#define rep1(i, n) for(int i = 0; i < (n); ++i)
#define rep2(i, n) for(int i = 1; i <= (n); ++i)
using ll = long long;
using p_q = priority_queue<int>;                               // 降順（大）
using min_p_q = priority_queue<int, vector<int>, greater<int>>; // 昇順（小）

vector<ll>G[200009];
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    ll n,m;cin>>n>>m;
    rep2(i,m){
        ll a,b;cin>>a>>b;
        G[a].push_back(b);
        G[b].push_back(a);
    }
    rep2(i,n){
        ll siz = n-(G[i].size()+1);
        //nC3はn(n-1)(n-2)/6
        ll ans = siz*(siz-1)*(siz-2)/6;
        cout << ans << endl;
    }
}