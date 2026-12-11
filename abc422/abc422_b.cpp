#include <bits/stdc++.h>
using namespace std;
#define rep(i, n) for(int i = 0; i < (n); ++i)
using ll = long long;

int main() {
    int h,w;cin>>h>>w;
    vector<string>grid(h);
    rep(i,h)cin>>grid[i];
    bool ans = true;
    int ni[] = {-1,1,0,0};
    int nj[] = {0,0,1,-1};
    rep(i,h)rep(j,w){
        if(grid[i][j] == '.')continue;
        int sum = 0;
        rep(v,4){
            int vi = i + ni[v];
            int vj = j + nj[v];
            if(vj >= 0 && vj < w && vi >= 0 && vi < h && grid[vi][vj]=='#')sum++;
        }
        if(sum == 0 || sum == 1 || sum == 3)ans = false;
    }
    cout << (ans?"Yes\n":"No\n");
}