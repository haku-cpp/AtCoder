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
    vector<ll>l(n+2),r(n+2);
    for(ll i = 2; i, i <= n;i++)cin>>l[i];
    rep2(i,n-1)cin>>r[i];
    vector<ll>lp(n+2),rp(n+2);
    lp[n] = l[n];
    for(ll i = n-1; i >= 2;i--)lp[i] = min(l[i],lp[i+1]);
    rp[1] = r[1];
    for(ll i = 2; i <= n-2;i++)rp[i] = min(r[i],rp[i-1]);
    while(q--){
        ll s,t;cin>>s>>t;
        if(s<t){
            ll ans = r[s];
            if(s>1)ans = min(ans,l[s]+rp[s-1]);
            cout << ans << "\n";
        }
        else{
            ll ans = l[s];
            if(s<n)ans = min(ans,r[s]+lp[s+1]);
            cout << ans << "\n";
        }
    }
}