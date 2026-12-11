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

    vector<ll>G[9];
    G[1]={2,5};
    G[2]={1,3};
    G[3]={2,4};
    G[4]={3,5};
    G[5]={1,4};
    char s1,s2;char t1,t2;
    cin>>s1>>s2>>t1>>t2;
     ll ss = s1-'A' +1;
     ll se = s2-'A' +1;
     ll ts = t1-'A' +1;
     ll te = t2-'A' +1;
     bool ans = false;
     if((ranges::contains(G[ss],se)&&ranges::contains(G[ts],te))||(!ranges::contains(G[ss],se)&&!ranges::contains(G[ts],te))){
        ans=true;
     }
     cout << (ans?"Yes\n":"No\n");
}