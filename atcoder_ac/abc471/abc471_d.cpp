#include <bits/stdc++.h>
#include <atcoder/all>
using namespace std;
using ll = long long;
#define endl char(10)
#define rep1(i, n) for(ll i = 0; i < (n); ++i)
#define rep2(i, n) for(ll i = 1; i <= (n); ++i)
const ll INF = 1LL << 60;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    //T+(w-t)で一定に増えてくから最大をPriorityで
    ll q,v;cin>>q>>v;
    priority_queue<ll>que;
    for(;q--;){
        ll a;cin>>a;
        if(a==1){
            ll t,w;cin>>t>>w;
            que.push(w-t);
        }
        if(a==2){
            ll t;cin>>t;
            if(que.empty())cout << -1 << endl;
            else{
                cout << min(v,que.top()+t) << endl;
                que.pop();
            }
        }
    }
    return 0;
}