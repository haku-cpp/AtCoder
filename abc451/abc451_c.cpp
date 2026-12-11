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
    //二分探索？
    multiset<ll>p;
    ll q; cin >> q;
    while(q--){
        ll w,h;cin>>w>>h;
        if(w==1){
            p.insert(h);
            cout << p.size() << endl;
        }
        else{
        auto it = p.upper_bound(h);
        p.erase(p.begin(),it);
        cout << p.size() << endl;
        }
    }
}