#include <bits/stdc++.h>
using namespace std;

#define endl char(10)
#define rep1(i, n) for(int i = 0; i < (n); ++i)
#define rep2(i, n) for(int i = 1; i <= (n); ++i)
using ll = long long;
using p_q = priority_queue<int>;                               // 降順（大）
using min_p_q = priority_queue<int, vector<int>, greater<int>>; // 昇順（小）

//上下左右
ll di[] = {-1,1,0,0};
ll dj[] = {0,0,-1,1};
char G[1009][1009];
ll h,w;
queue<pair<ll,ll>>q;
void dfs(ll i, ll j){
if(i<1||j<1||i>h||j>w)return;
if(G[i][j]=='#')return;
G[i][j]='#';
rep1(d,4)dfs(i+di[d],j+dj[d]);
}
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin>>h>>w;
    rep2(i,h)rep2(j,w)cin>>G[i][j];
    rep2(j,w){
        dfs(1,j);
        dfs(h,j);
    }
    rep2(i,h){
        dfs(i,1);
        dfs(i,w);
    }
    ll sum = 0;
    rep2(i,h)rep2(j,w){
        if(G[i][j]=='.'){
            sum++;
            dfs(i,j);
        }
    }
    cout << sum << endl;
}