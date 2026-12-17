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
    vector<ll>a(n+1);
    rep2(i,n)cin>>a[i];
    // nC2 = n!/2!(n-2)! n * n-1 / 2
    ll sum = n*(n-1)/2 + 1;
    ll same = 0;
    map<ll,ll>mp;//何の数字が何個 cnt
    rep2(i,n){
        if(i > 1 && a[i]==a[i-1]){
            same+=i-1;
        }else{
            same+=mp[a[i]];
        }
        mp[a[i]]++;
    }
    cout << sum - same << endl;
}
