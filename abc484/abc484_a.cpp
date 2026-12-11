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

    ll b,r;cin>>b>>r;
    ll cnt = 0;
    rep1(i,30-b){
        rep1(j,30-r){
            cnt++;
        }
    }
    cout << cnt << endl;
}
