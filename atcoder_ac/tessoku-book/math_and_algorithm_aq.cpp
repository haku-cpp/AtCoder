#include <bits/stdc++.h>
using namespace std;
#define rep1(i, n) for(int i = 0; i < (n); ++i)
#define rep2(i, n) for(int i = 1; i <= (n); ++i)
using ll = long long;
using p_q = priority_queue<int>;                               // 降順（大）
using min_p_q = priority_queue<int, vector<int>, greater<int>>; // 昇順（小）

ll solve(ll a,ll b,ll m){
    ll ans = 1,p = a;//pは×もの
    rep1(i,30){
        ll wari = (1<<i);
        if((b/wari)%2==1){
            ans = (ans*p)%m;
        }
        p=(p*p)%m;
    }
    return ans;
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    ll a,b;cin>>a>>b;
    cout << solve(a,b,1000000007) << endl;
}