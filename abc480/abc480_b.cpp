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

    ll n,m;cin>>n>>m;
    vector<string>s(n);
    rep1(i,n)cin>>s[i];
    vector<string>t(m);
    rep1(i,m)cin>>t[i];
    map<ll,ll>mp;
    vector<string>cant;
    rep1(i,m){
        bool ok = false;
        rep1(j,n){
            if(t[i]==s[j]){
                mp[j+1]++;
                ok = true;
        }
    }
        if(!ok)cant.push_back(t[i]);
    }
    for(string st: cant){
        ll cnt_p = 0;
        ll idx = 0;
        rep1(i,n){
            if(s[i].size()!=st.size())continue;
            else {
                ll cnt = 0;
                rep1(j,st.size())if(s[i][j]!=st[j])cnt++;
                if(cnt==1){
                    cnt_p++;
                    idx = i+1;
                }
            }
        }
        if(cnt_p==1)mp[idx]++;
    }
    rep2(i,n)cout << mp[i] << "\n";
}