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

    string s,t;cin>>s>>t;
    string sk ="",tk = "";
    rep1(i,s.size())if(s[i]!='A')sk.push_back(s[i]);
    rep1(i,t.size())if(t[i]!='A')tk.push_back(t[i]);
    if(sk.size()!=tk.size() || sk!=tk){
        cout << -1 << endl;
        return 0;
    }
        vector<ll>ss(sk.size()+1,0),tt(tk.size()+1,0);
        ll s_idx=0,t_idx=0;
        rep1(i,s.size()){
            if(s[i]!='A')s_idx++;
            else if(s[i]=='A')ss[s_idx]++;
        }
        rep1(i,t.size()){
            if(t[i]!='A')t_idx++;
            else if(t[i]=='A')tt[t_idx]++;
        }
    ll sum = 0;
    rep1(i,sk.size()+1)sum+=abs(ss[i]-tt[i]);
    cout << sum << endl;
}