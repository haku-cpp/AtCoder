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
    vector<ll>a(n);rep1(i,n)cin>>a[i];
    vector<ll>b(n);rep1(i,n)cin>>b[i];
    vector<ll>dia,dib;
    ll l = 0,r = n-1;
    if(a==b){
        cout << "Yes" << endl;
        return 0;
    }
    while(a[l]==b[l])l++;
    while(a[r]==b[r])r--;
    auto solve = [&](ll x,ll y){
        if(a[x]!=b[y])return false;
        vector<ll>dia,dib;
        rep1(i,n){
            if(i!=x)dia.push_back(a[i]);
            if(i!=y)dib.push_back(b[i]);
        }
        return dia == dib;
    };
    cout << (solve(l,r)||solve(r,l)?"Yes\n":"No\n");
}
