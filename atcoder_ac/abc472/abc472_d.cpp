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

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    ll h,w,k;cin>>h>>w>>k;
    string G[h];
    rep1(i,h)cin>>G[i];
    bool tate[w],yoko[h];
    rep1(i,w)tate[i]=true;
    rep1(i,h)yoko[i]=true;
    rep1(i,h){
        rep1(j,w){
            if(G[i][j]=='#'){
                tate[j]=false;
                yoko[i]=false;
            }
        }
    }
    ll dist[h][w];
    bool visited[h][w];
    rep1(i,h)rep1(j,w){
        dist[i][j]=0;
        visited[i][j]=false;
    }
    queue<pair<ll,ll>>q;
    rep1(i,h)rep1(j,w)if(tate[j]&&yoko[i]){
        visited[i][j]=true;
        q.push({i,j});
    }
    const ll di[] = {-1,1,0,0};
    const ll dj[] = {0,0,1,-1};
    while(!q.empty()){
        auto [x,y]=q.front();q.pop();
        rep1(v,4){
            ll ni = x+di[v];
            ll nj = y+dj[v];
            if(ni<0||ni>=h||nj<0||nj>=w)continue;
            if(G[ni][nj]=='#')continue;
            if(visited[ni][nj])continue;
            visited[ni][nj]=true;
            dist[ni][nj]=dist[x][y]+1;
            q.push({ni,nj});
        }
    }
    ll cnt = 0;
    rep1(i,h){
        rep1(j,w){
            if(visited[i][j]&&dist[i][j]<=k)cnt++;
        }
    }
    cout << cnt << endl;
}