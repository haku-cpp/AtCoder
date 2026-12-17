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

    ll n;cin>>n;
    vector<ll>l(n),p(n);
    rep1(i,n)cin>>l[i]>>p[i];
    ll dp[6009];rep1(i,6009)dp[i]=INF;
    dp[1]=0;
    for(ll i = 0; i < n-1;i++){
        for(ll j = i+1; j >= 1;j--){
            //j=1-idxなので
            if(j>=l[i])dp[j+1]=min(dp[j+1],dp[j]+p[i]);
        }
    }
    ll ans = INF;
    for (int j = l[n-1]; j <= n; j++) {
        if(dp[j]<INF)ans = min(ans,dp[j]+p[n-1]);
    }
    cout << (ans==INF?-1:ans) << endl;
}