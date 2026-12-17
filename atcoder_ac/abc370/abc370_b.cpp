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

    ll n;cin>>n;
    vector<vector<ll>>gen(n+1);
    rep2(i,n)gen[i].push_back(-1);
    rep2(i,n){
        rep2(j,i){
            ll a;cin>>a;
            gen[i].push_back(a);
        }
    }
    ll gen_num = 1;
    rep2(j,n){
        if(gen_num>=j)gen_num=gen[gen_num][j];
        else gen_num=gen[j][gen_num];
    }
    cout << gen_num << endl;
}