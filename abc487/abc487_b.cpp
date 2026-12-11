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

    ll a,b;cin>>a>>b;
    if(2*a<=b){
        cout << -1 << endl;
        return 0;
    }
    long double w = a;
    long double sum = a;
    ll cnt = 1;
    while(sum<b){
        w/=2;
        sum+=w;
        cnt++;
    }
    cout << cnt << endl;
}