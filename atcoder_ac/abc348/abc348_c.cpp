#include <bits/stdc++.h>
using namespace std;
using ll = long long;
#define endl char(10)
#define rep1(i, n) for(ll i = 0; i < (n); ++i)
#define rep2(i, n) for(ll i = 1; i <= (n); ++i)
using p_q = priority_queue<ll>;                               // 降順（大）
using min_p_q = priority_queue<ll, vector<ll>, greater<ll>>; // 昇順（小）

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    //とりあえず貪欲法
    //vectorの中に種類別のヒープ
    ll n;cin>>n;
    map<ll,ll>mp;
    rep1(i,n){
        ll a,c;cin>>a>>c;
        if(mp[c]==0)mp[c]=2e9;
        if(mp[c]>a)mp[c]=a;
    }
    ll cur = 0;
    for(auto [x,y]:mp)cur=max(cur,y);
    cout << cur << endl;
}
