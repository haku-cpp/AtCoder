#include <bits/stdc++.h>
using namespace std;
using ll = long long;
#define rep1(i, n) for(ll i = 0; i < (n); ++i)

bool G[10][10] = {false};
bool H[10][10] = {false};
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    ll n,m;cin>>n>>m;
    rep1(i,m){
        ll a,b;cin>>a>>b;a--;b--;
        G[a][b]=true;
        G[b][a]=true;
    }
    rep1(i,m){
        ll c,d;cin>>c>>d;c--;d--;
        H[c][d]=true;
        H[d][c]=true;
    }
    vector<ll>p(n);
    iota(p.begin(),p.end(),0);
    do{
        bool ans = true;
        rep1(i,n){
            rep1(j,n){
                if(G[i][j]!=H[p[i]][p[j]])ans=false;
            }
        }
        if(ans){
            cout << "Yes\n";
            return 0;
        }
    }while(next_permutation(p.begin(),p.end()));
    cout << "No\n";
}
