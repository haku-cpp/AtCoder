#include <bits/stdc++.h>
using namespace std;
#define rep(i, n) for(int i = 0; i < (n); ++i)
using ll = long long;

int main() {
    cin.tie(nullptr);
    ios::sync_with_stdio(false);

    ll n; cin>>n;
    priority_queue<ll, vector<ll>, greater<ll>> pq;
    rep(i, n){
        ll a; 
        cin >> a;
        pq.push(a);
        if (pq.size() > 3)pq.pop();
        if (pq.size() == 3)cout << pq.top() << "\n";
    }
}