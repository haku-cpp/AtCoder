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

    //小さくしてから右からでかく
    string s,t;cin>>s>>t;
    vector<string>ans;
    rep1(i,s.size())if(s[i]!=t[i]){
        if(s[i]>t[i]){
            s[i]=t[i];
            ans.push_back(s);
        }
    }
    for(ll i = s.size() - 1; i >= 0; i--)if(s[i]!=t[i]){
        if(s[i]<t[i]){
            s[i]=t[i];
            ans.push_back(s);
        }
    }
    cout << ans.size()  << endl;
    for(string a : ans)cout << a << endl;
}