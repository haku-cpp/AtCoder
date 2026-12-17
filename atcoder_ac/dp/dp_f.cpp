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

    string s,t;cin>>s>>t;
    ll dp[3009][3009] = {0};
    ll slen = s.size();
    ll tlen = t.size();
    s = " " +s;
    t = " "+t;
    rep2(i,slen){
        rep2(j,tlen){
            if(s[i]==t[j])dp[i][j]=dp[i-1][j-1]+1;
            else dp[i][j]=max(dp[i-1][j],dp[i][j-1]);
        }
    }
    ll len = dp[slen][tlen];
    ll i = slen;
    ll j = tlen;
    string ans(len,' ');
    while(len>0){
        if(s[i]==t[j]){
            ans[len-1]=s[i];
            i--;
            j--;
            len--;
        }else if(dp[i][j]==dp[i][j-1]){
            j--;
        }else{
            i--;    
        }
    }
    cout << ans<< endl;
}