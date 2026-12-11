#include <bits/stdc++.h>
using namespace std;

#define endl char(10)
#define rep1(i, n) for(int i = 0; i < (n); ++i)
#define rep2(i, n) for(int i = 1; i <= (n); ++i)
using ll = long long;
using p_q = priority_queue<int>;                               // 降順（大）
using min_p_q = priority_queue<int, vector<int>, greater<int>>; // 昇順（小）

bool visited[400000];
vector<ll>G[400000];
ll ans;
void dfs(ll pos){
if(visited[pos])return;
ans++;
visited[pos]=true;
for(ll to : G[pos]){
    if(!visited[to])dfs(to);
}
}
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    ans = 0;
    ll n,m;cin>>n>>m;
    rep1(i,m){
        ll a,b;cin>>a>>b;
        G[a].push_back(b);
    }
    dfs(1);

    cout << ans << endl;
}