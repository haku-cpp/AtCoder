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

    ll n,q;cin>>n>>q;
    vector<ll>card(n);
    iota(card.begin(),card.end(),1);
    while(q--){
        ll k;cin>>k;
        reverse(card.begin(),card.begin()+k);
        for(ll i = 0; i < k;i++)card[i]*=-1;
    }
    rep1(i,n)cout << card[i] << endl;
}