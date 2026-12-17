#include <bits/stdc++.h>
using namespace std;
#define rep1(i, n) for(int i = 0; i < (n); ++i)
#define rep2(i, n) for(int i = 1; i <= (n); ++i)
using ll = long long;
using p_q = priority_queue<int>;                               // 降順（大）
using min_p_q = priority_queue<int, vector<int>, greater<int>>; // 昇順（小）

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;cin>>n;
    vector<pair<ll,ll>>a(n);
    rep1(i,n){
        int x;cin>>x;
        a[i] = {x,i};
    }
    sort(a.rbegin(),a.rend());
    auto [x,y] = a[1];
    cout << y+1 << endl;
}