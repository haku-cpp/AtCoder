#include <bits/stdc++.h>
using namespace std;
using ll = long long;
#define rep1(i, n) for(ll i = 0; i < (n); ++i)

char G[101][101];
ll ans;
ll h,w;
ll di[] = {1,0};
ll dj[] = {0,1};
bool visited[101][101] = {false};
void dfs(ll i,ll j){
    if(i<0||i>=h||j<0||j>=w)return;
    if(G[i][j]=='#')return;
    if(visited[i][j])return;
    ans=max(ans,i+j+1);
    visited[i][j]=true;
    rep1(v,2){
        ll ni = i + di[v];
        ll nj = j + dj[v];
    dfs(ni,nj);
    }
}
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    ans = 0;cin>>h>>w;
    rep1(i,h)rep1(j,w)cin>>G[i][j];
    dfs(0,0);
    cout << ans << endl;
}
