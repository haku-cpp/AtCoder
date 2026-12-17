#include <bits/stdc++.h>
#include <atcoder/all>
using namespace std;
using ll = long long;
#define endl char(10)
#define rep1(i, n) for(ll i = 0; i < (n); ++i)
#define rep2(i, n) for(ll i = 1; i <= (n); ++i)
using p_q = priority_queue<ll>;                               // 降順（大）
using min_p_q = priority_queue<ll, vector<ll>, greater<ll>>; // 昇順（小）

vector<pair<ll,ll>>G[200009];
bool kakutei[200009];
ll cur[200009];
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    //番号が最小なものを0にすることでダイクストラ
    ll inf = 1LL<<60;
    ll n,m,s,t;cin>>n>>m>>s>>t;
    rep1(i,m){
        ll a,b;cin>>a>>b;
        G[a].push_back({b,1LL});
    }
    rep2(i,n){
        if(!G[i].empty()){
            sort(G[i].begin(),G[i].end());
            G[i][0].second = 0;
        }
    }
    priority_queue<pair<ll,ll>,vector<pair<ll,ll>>,greater<pair<ll,ll>>>q;
    rep2(i,n)cur[i]=inf;
    cur[s]=0;
    //コスト,場所
    q.push({cur[s],s});
    while(!q.empty()){
        ll pos = q.top().second;q.pop();
        if(kakutei[pos])continue;
        kakutei[pos]=true;
        for(auto [nex,cost]:G[pos]){
            if(cur[nex]>cur[pos]+cost){
                cur[nex]=cur[pos]+cost;
                q.push({cur[nex],nex});
            }
        }
    }
    cout << (cur[t]==inf?-1:cur[t]);
}
