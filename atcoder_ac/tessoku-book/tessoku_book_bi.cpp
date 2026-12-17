#include <bits/stdc++.h>
using namespace std;
#define rep1(i, n) for(int i = 0; i < (n); ++i)
#define rep2(i, n) for(int i = 1; i <= (n); ++i)
using ll = long long;
using p_q = priority_queue<int>;                               // 降順（大）
using min_p_q = priority_queue<int, vector<int>, greater<int>>; // 昇順（小）

int main(){
    ll n,m;cin>>n>>m;
    vector<vector<ll>>G(100009);
    rep1(i,m){
        ll a,b;cin>>a>>b;
        G[a].push_back(b);
        G[b].push_back(a);
    }
    rep2(k, n){
        cout << k << ": " << '{';
        rep1(i, G[k].size()){
            if(i + 1 == G[k].size()) cout << G[k][i];
            else cout << G[k][i] << ", ";
        }
        cout << '}' << "\n";
    }
}