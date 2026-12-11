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

vector<pair<ll,ll>>G[200009];
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    //距離,色
    ll n,m;cin>>n>>m;
    rep1(i, m){
        ll u,v,c;
        cin>>u>>v>>c;
        G[u].push_back({v,c});
    }
    vector<ll>dist1(n+1,INF),col1(n+1,-1);
    vector<ll>dist2(n+1,INF),col2(n+1,-1);

    queue<tuple<ll,ll,ll>>q;//今,前の色,距離
    dist1[1] = 0;
    q.push({1,-1,0});
    while(!q.empty()){
        auto [nt,lasc,d] = q.front();
        q.pop();
        for(auto [v,nexc] : G[nt]){
            if(lasc == nexc) continue;
            if(dist1[v] == INF){
                dist1[v] = d+1;
                col1[v] = nexc;
                q.push({v,nexc,d+1});
            }
            else if(col1[v] != nexc && dist2[v] == INF){
                dist2[v] = d+1;
                col2[v] = nexc;
                q.push({v, nexc,d+1});
            }
        }
    }
    cout << (dist1[n]==INF?-1:dist1[n]) << endl;
}