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

    ll k;cin>>k;
    string s,t;cin>>s>>t;
    bool ans = false;
    if(s==t)ans=true;
    ll cnt = 0;
    if(s.size()==t.size())rep1(i,s.size())if(s[i]!=t[i])cnt++;
    if(cnt==1)ans=true;
    if(s.size()-1==t.size()){
        string base1 = "";
        rep1(i,t.size()){
            if(s[i]==t[i])base1.push_back(s[i]);
            else break;
        }
        string base2 = "";
        for(ll i = s.size()-1; i >= base1.size()+1;i--){
            if(s[i]==t[i-1])base2.push_back(s[i]);
            else break;
        }
        reverse(all(base2));
        if(base1+base2==t)ans=true;
    }
    if(s.size()+1==t.size()){
        string base1 = "";
        ll memo = -1;
        rep1(i,s.size()){
            if(s[i]==t[i])base1.push_back(s[i]);
            else{
                memo = i;
                break;
            }
        }
        if(memo==-1)memo = s.size();
        string base2 = "";
        for(ll i = s.size()-1; i >= base1.size();i--){
            if(s[i]==t[i+1])base2.push_back(s[i]);
            else break;
        }
        reverse(all(base2));
        string base3 = "";
        rep1(i,t.size())if(i!=memo)base3.push_back(t[i]);
        if(base1+base2==base3)ans=true;
    }
    cout << (ans?"Yes\n":"No\n");
}