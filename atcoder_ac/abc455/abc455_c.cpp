#include <bits/stdc++.h>
using namespace std;
#define rep1(i, n) for(int i = 0; i < (n); ++i)
#define rep2(i, n) for(int i = 1; i <= (n); ++i)
using ll = long long;

ll dp[32][100009];

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    ll n,k;cin>>n>>k;
    vector<ll>so;
    vector<ll>a(n);
    map<ll,ll>mp;
    rep1(i,n){
        cin>>a[i];
        mp[a[i]]+=a[i];
    }
    ll should = mp.size()-k;
    for(auto p : mp)so.push_back(p.second);
    sort(so.begin(),so.end());
    ll cnt = 0;
    ll sum = 0;
    for(ll x : so){
        if(should<=0)break;
        cnt++;
        if(cnt>should)break;
        sum+=x;
    }
    cout << sum << "\n";
}