#include <bits/stdc++.h>
using namespace std;

#define endl char(10)
#define rep1(i, n) for(int i = 0; i < (n); ++i)
#define rep2(i, n) for(int i = 1; i <= (n); ++i)
using ll = long long;
using p_q = priority_queue<int>;                               // 降順（大）
using min_p_q = priority_queue<int, vector<int>, greater<int>>; // 昇順（小）

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    ll n,q;cin>>n>>q;
    vector<pair<ll,ll>>a(n);
    rep1(i,n){
        ll b;cin>>b;
        a[i]={b,i+1};
    }
    sort(a.begin(),a.end());
    rep1(i,q){
        ll k;cin>>k;
        vector<ll>memo;
        rep1(j,k){
            ll b;cin>>b;
            memo.push_back(b);
        }
        for(auto [x,y] : a){
            if(!ranges::contains(memo,y)){
                cout << x << endl;
                break;
            }
        }
    }
}