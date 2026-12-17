#include <bits/stdc++.h>
using namespace std;
#define rep(i, n) for(int i = 0; i < (n); ++i)
using ll = long long;

int main(){
    ll t;cin>>t;
    while(t--){
        ll x1,y1,r1,x2,y2,r2;cin>>x1>>y1>>r1>>x2>>y2>>r2;
        auto sq = [](ll x){return x * x;};
        ll d2 = sq(x1-x2) + sq(y1-y2);
        if(sq(r1-r2) <= d2 && sq(r1+r2) >= d2)cout << "Yes\n";
        else cout << "No\n";
    }
}