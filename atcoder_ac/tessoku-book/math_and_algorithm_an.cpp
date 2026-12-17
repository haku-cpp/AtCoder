#include <bits/stdc++.h>
using namespace std;

#define endl char(10)
#define rep1(i, n) for(int i = 0; i < (n); ++i)
#define rep2(i, n) for(int i = 1; i <= (n); ++i)
using ll = long long;
using p_q = priority_queue<int>;                               // 降順（大）
using min_p_q = priority_queue<int, vector<int>, greater<int>>; // 昇順（小）

vector<ll>G[1<<20];
ll dist[1<<20];
queue<ll>q;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n,m;cin>>n>>m;
    rep2(i,m){
        int a,b;cin>>a>>b;
        G[a].push_back(b);
        G[b].push_back(a);
    }
    rep2(i,n)dist[i] = -1;
    q.push(1);
    dist[1] = 0;
    while(!q.empty()){
        ll pos = q.front();q.pop();
        rep1(i,G[pos].size()){
            ll to = G[pos][i];
            if(dist[to]==-1){
            dist[to]=dist[pos]+1;
            q.push(to);
        }
        }
    }
    rep2(i,n)cout << dist[i] << endl;
}