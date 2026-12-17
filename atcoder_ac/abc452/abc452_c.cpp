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
    ll has[12][12][26] = {0};
    vector<ll>a(n),b(n);
    rep1(i,n)cin>>a[i]>>b[i];
    ll m;cin>>m;
    vector<string>s(m);
    rep1(i,m){
        cin>>s[i];
        rep1(j,s[i].size())has[s[i].size()][j][s[i][j]-'a']=1;
    }
    //ans
    rep1(i,m){
        bool ans = true;
        if(s[i].size()!=n){
            ans=false;
            cout << "No" << endl;
            continue;
        }
        rep1(j,n){
            if(has[a[j]][b[j]-1][s[i][j]-'a']==0){
                ans=false;
                break;
            }
        }
        cout << (ans?"Yes\n":"No\n");
    }
}