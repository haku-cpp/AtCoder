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

    ll cnt = 0;
    ll now_seki = 0;
    ll n;cin>>n;
    ll wait = n;
    ll k;cin>>k;
    vector<ll>a(n);
    rep1(i,n)cin>>a[i];
    ll i = 0;
    while(true){
        if(wait==0){
            cnt++;
            break;
        }
        if(k-now_seki<a[i]){
            cnt++;
            now_seki = 0;
        }else{
            wait -= 1;
            now_seki+=a[i];
            i++;
        }
    }
    cout << cnt << endl;
}