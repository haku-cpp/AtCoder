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

ll dp[1009][1009];
char G[1009][1009];
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    ll h,w;cin>>h>>w;
    ll m = 1e9+7;
    rep2(i,h)rep2(j,w)cin>>G[i][j];
    dp[1LL][1LL]=1;
    rep2(i,h)rep2(j,w)if(i!=1||j!=1){
        if(G[i][j]=='#')dp[i][j]=0;
        else dp[i][j]=(dp[i-1][j]+dp[i][j-1])%m;
    }
    cout << dp[h][w] << endl;
}