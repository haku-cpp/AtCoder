#include <bits/stdc++.h>
using namespace std;
#define rep1(i, n) for(int i = 0; i < (n); ++i)
#define rep2(i, n) for(int i = 1; i <= (n); ++i)
using ll = long long;

ll dp[32][100009];

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    ll n,q;cin>>n>>q;
    vector<ll>a(n+1);
    rep2(i,n)cin>>a[i];
    //i日にち後 j穴
    rep2(i,n)dp[0][i] = a[i];
    rep2(d,30){
        rep2(j,n)dp[d][j] = dp[d-1][dp[d-1][j]];
    }
    vector<ll>x(q+1),y(q+1);
    rep2(i,q)cin>>x[i]>>y[i];
    rep2(j,q){
        ll place = x[j];
        for(ll d = 30; d >= 0;d--){
            if((y[j]/(1<<d))%2==1)place = dp[d][place];
        }
        cout << place << "\n";
    }
}