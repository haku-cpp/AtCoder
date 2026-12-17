#include <bits/stdc++.h>
using namespace std;
#define rep1(i, n) for(int i = 0; i < (n); ++i)
#define rep2(i, n) for(int i = 1; i <= (n); ++i)
using ll = long long;
using p_q = priority_queue<int>;                               // 降順（大）
using min_p_q = priority_queue<int, vector<int>, greater<int>>; // 昇順（小）

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int h,w,n;cin>>h>>w>>n;
    vector<vector<int>>grid(h+2,vector<int>(w+2,0));//0-idx
    rep1(i,n){
        int a,b,c,d;cin>>a>>b>>c>>d;
        grid[a][b]++;
        grid[c+1][d+1]++;
        grid[a][d+1]--;
        grid[c+1][b]--;
    }
    rep2(i,h)rep2(j,w)grid[i][j] = grid[i][j] + grid[i][j-1];
    rep2(j,w)rep2(i,h)grid[i][j] = grid[i][j] + grid[i-1][j];
    rep2(i,h){
        rep2(j,w){
            cout << grid[i][j] << " ";
        }
        cout << "\n";
    }
}