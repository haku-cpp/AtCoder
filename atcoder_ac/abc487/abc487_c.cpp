#include <bits/stdc++.h>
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

    ll n;cin>>n;
    vector<vector<ll>>G(n, vector<ll>(n));
    rep1(i, n)rep1(j, n)cin>>G[i][j];
    vector<vector<ll>>dist(n, vector<ll>(n,-1));
    queue<pair<ll,ll>> q;
    dist[0][0] = 1; 
    q.push({0,0});
    const ll dy[4] = {-1,1,0,0};
    const ll dx[4] = {0,0,-1,1};
    while(!q.empty()){
        auto [y, x] = q.front();
        q.pop();
        rep1(dir, 4){
            ll ny = y + dy[dir];
            ll nx = x + dx[dir];
            if(ny < 0 || ny >= n || nx < 0 || nx >= n) continue;
            if(dist[ny][nx] != -1) continue;
            if((y + x) % 2 == 0){
                if(G[ny][nx] >= G[y][x]) continue;
            }
            else{
                if(G[ny][nx] <= G[y][x]) continue;
            }
            dist[ny][nx] = dist[y][x] + 1;
            q.push({ny, nx});
        }
    }
    cout << dist[n-1][n-1] << endl;
    return 0;
}
