#include <bits/stdc++.h>
using namespace std;

#define endl char(10)
#define rep1(i, n) for(int i = 0; i < (n); ++i)
#define rep2(i, n) for(int i = 1; i <= (n); ++i)
using ll = long long;
using p_q = priority_queue<int>;                               // 降順（大）
using min_p_q = priority_queue<int, vector<int>, greater<int>>; // 昇順（小）

vector<ll>G[1<<20];
bool visited[1<<20];

void dfs(ll pos){
    visited[pos]=true;
    rep1(i,G[pos].size()){
    ll nex = G[pos][i];
    if(visited[nex]==false)dfs(nex);
}
return;
}
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n,m;cin>>n>>m;
    rep2(i,m){
        int a,b;cin>>a>>b;
        G[a].push_back(b);
        G[b].push_back(a);
    }
    rep2(i,n)visited[i]=false;
    dfs(1);
    string ans = "The graph is connected.";
    rep2(i,n)if(visited[i]==false)ans="The graph is not connected.";
    cout << ans << endl;
}