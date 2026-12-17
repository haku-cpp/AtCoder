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

    ll n,m;cin>>n>>m;
    vector<ll>touhyo(n+1,0);
    vector<vector<ll>>bye(n+1);
    rep2(i,m){
        ll a,b;cin>>a>>b;
        touhyo[a]++;
        bye[a].push_back(b);//いなくなったらリスト
    }
    set<pair<int, int>>s;
    rep2(i,n)s.insert({touhyo[i], -i});
    rep2(k,n){
        s.erase({touhyo[k],-k});
        for(ll b : bye[k]){
            s.erase({touhyo[b],-b});
            touhyo[b]++;
            s.insert({touhyo[b],-b});
        }
        cout << -s.rbegin()->second << endl;
        for(ll b : bye[k]){
            s.erase({touhyo[b],-b});
            touhyo[b]--;
            s.insert({touhyo[b],-b});
        }
        s.insert({touhyo[k],-k});
    }
}