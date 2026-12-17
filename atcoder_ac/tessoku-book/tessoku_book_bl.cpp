#include <bits/stdc++.h>
using namespace std;

#define endl char(10)
#define rep1(i, n) for(int i = 0; i < (n); ++i)
#define rep2(i, n) for(int i = 1; i <= (n); ++i)
using ll = long long;
using p_q = priority_queue<int>;                               // 降順（大）
using min_p_q = priority_queue<int, vector<int>, greater<int>>; // 昇順（小）

vector<pair<ll,ll>>G[100009];
ll cur[100009];
bool kakutei[100009];
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    priority_queue<pair<ll,ll>,vector<pair<ll,ll>>,greater<pair<ll,ll>>>p;
    ll n,m;cin>>n>>m;
    rep2(i,n)cur[i]=1e18;
    rep1(i,m){
        ll a,b,c;cin>>a>>b>>c;
        G[a].push_back({b,c});
        G[b].push_back({a,c});
    }
    cur[1]=0;
    p.push({cur[1],1});//コスト,頂点
    while(!p.empty()){
    ll pos = p.top().second;p.pop();
    if(kakutei[pos]==true)continue;
    kakutei[pos]=true;
    for(ll i =0; i < G[pos].size();i++){
        ll nex = G[pos][i].first;
        ll cost = G[pos][i].second;
        if(cur[nex]>cur[pos]+cost){
            cur[nex]=cur[pos]+cost;
            p.push({cur[nex],nex});
        }
    }
    }
    rep2(i,n)cout << (cur[i]==1e18?-1:cur[i]) << endl;
}