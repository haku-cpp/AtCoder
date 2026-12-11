#include <bits/stdc++.h>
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

    ll G[9];
    rep1(i,9)cin>>G[i];
    vector<tuple<ll,ll,ll>>go = {{0,1,2},{3,4,5},{6,7,8},
                                 {0,3,6},{1,4,7},{2,5,8},
                                 {0,4,8},{2,4,6}};
    array<ll,9>route;
    iota(all(route),0);
    ll not_cnt = 0;
    ll sum = 0;
    do{
        sum++;
        bool ok = false;//がっかりしてない
        for(auto [x,y,z] : go){
        if(G[x]==G[y]&&route[x]<route[z]&&route[y]<route[z])ok=true;
        else if(G[x]==G[z]&&route[x]<route[y]&&route[z]<route[y])ok=true;
        else if(G[y]==G[z]&&route[y]<route[x]&&route[z]<route[x])ok=true;
        }
        if(ok)not_cnt++;
    }while(next_permutation(all(route)));
    cout << fixed << setprecision(20) << double(1) - (double(not_cnt) / double(sum)) << endl;
}
