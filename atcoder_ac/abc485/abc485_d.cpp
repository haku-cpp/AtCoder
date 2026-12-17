#include <bits/stdc++.h>
#include <atcoder/all>
using namespace std;
using ll = long long;
#define endl char(10)
#define rep1(i, n) for(ll i = 0; i < (n); ++i)
#define rep2(i, n) for(ll i = 1; i <= (n); ++i)
const ll INF = 1LL << 60;
#define all(x) (x).begin(), (x).end()
#define rall(x) (x).rbegin(), (x).rend()

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    ll n;cin>>n;
    //iの存在が出来る範囲&jを最後まで ギリO(N)?
    set<ll>ca;
    ll mo =-1,go = -1;
    string a;cin>>a;
    string s = "?";
    s+=a;
    rep2(i,n){
        ll val = s[i]-'A';
        ca.insert(val);
        if(ca.size()==3){
            mo=i;
            break;
        }
    }
    if(mo == -1){
        cout << 0 << endl;
        return 0;
    }
    ca.clear();
    ll max_j = -1;
    for(ll j = n; j >= 1; j--){
        ca.insert(s[j]-'A');
        if(ca.size() == 3){
            max_j = j-1;
            break;
        }
    }
    ll ans = 0;
    vector<ll> cnt(3, 0);
    ll kind = 0;
    ll r = mo;
    for(ll i = mo; i < max_j;i++){
        while(r < max_j && kind < 3){
            r++;
            ll c = s[r]-'A';
            if(cnt[c] == 0) kind++;
            cnt[c]++;
        }
        if(kind == 3){
            ans += (max_j-r+1);
        }
        ll rem = s[i+1]-'A';
        cnt[rem]--;
        if(cnt[rem]==0)kind--;
    }

    cout << ans << endl;
    return 0;
}