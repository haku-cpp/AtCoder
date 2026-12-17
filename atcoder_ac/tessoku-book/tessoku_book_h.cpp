#include <bits/stdc++.h>
using namespace std;
#define rep(i, n) for(int i = 0; i < (n); ++i)
using ll = long long;
using p_q = priority_queue<int>;                               // 降順（大）
using min_p_q = priority_queue<int, vector<int>, greater<int>>; // 昇順（小）

int main() {
    int h,w;cin>>h>>w;
    vector<vector<int>>x(h+1,vector<int>(w+1,0));
    for(int i = 1; i <= h;i++)for(int j = 1; j <= w;j++)cin>>x[i][j];
    vector<vector<int>>s(h+1,vector<int>(w+1,0));
    for(int i = 1; i <= h;i++)for(int j = 1; j <= w;j++)s[i][j] = s[i][j-1] + x[i][j];
    for(int i = 1; i <= w;i++)for(int j = 1; j <= h;j++)s[j][i] = s[j-1][i] + s[j][i];
    int q;cin>>q;
    for(int i = 1; i <= q;i++){
        int a,b,c,d;cin>>a>>b>>c>>d;
        cout << s[c][d] + s[a-1][b-1] - s[a-1][d] - s[c][b-1] << endl;
    }
}