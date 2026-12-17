#include <bits/stdc++.h>
using namespace std;
using ll = long long;
#define endl char(10)
#define rep1(i, n) for(ll i = 0; i < (n); ++i)
#define rep2(i, n) for(ll i = 1; i <= (n); ++i)
using p_q = priority_queue<ll>;                               // 降順（大）
using min_p_q = priority_queue<ll, vector<ll>, greater<ll>>; // 昇順（小）

struct SegmentTree{
    ll dat[1100000],siz = 1;
    void init(ll n){
        siz = 1;
        while(siz<n)siz*=2;
        for(ll i = 1; i < siz*2;i++)dat[i]=0;
    }
    void update(ll pos,ll x){
        pos = pos + siz -1;
        dat[pos] += x;
        while(pos>=2){
            pos/=2;
            dat[pos] = dat[pos*2]+dat[pos*2+1];
        }
    }
    ll query(ll l,ll r,ll a, ll b,ll u){
        if(r <= a||b <= l)return 0;
        if(l <= a && b <= r)return dat[u];
        ll m = (a+b)/2;
        ll ansL = query(l,r,a,m,u*2);
        ll ansR = query(l,r,m,b,u*2+1);
        return ansL+ansR;
    }
};
SegmentTree Z;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    ll n,l,r;cin>>n>>l>>r;
    vector<ll>a(n+1);
    rep2(i,n)cin>>a[i];
    a[0]=0;
    rep2(i,n)a[i]+=a[i-1];
    vector<ll> va = a;
    sort(va.begin(), va.end());
    va.erase(unique(va.begin(), va.end()), va.end()); 
    Z.init(va.size());
    ll cnt = 0;
    ll idx0 = lower_bound(va.begin(), va.end(), a[0]) - va.begin() + 1;
    Z.update(idx0, 1);
    rep2(j, n) {
        ll left = lower_bound(va.begin(), va.end(), a[j] - r) - va.begin() + 1;
        ll right = upper_bound(va.begin(), va.end(), a[j] - l) - va.begin() + 1;
        cnt += Z.query(left, right, 1, Z.siz + 1, 1);
        ll idx = lower_bound(va.begin(), va.end(), a[j]) - va.begin() + 1;
        Z.update(idx, 1);
    }

    cout << cnt << endl;

}
