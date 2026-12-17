#include <bits/stdc++.h>
using namespace std;
#define rep(i, n) for(int i = 0; i < (n); ++i)

int main() {
    cin.tie(nullptr);
    ios::sync_with_stdio(false);

    int n;cin>>n;
    vector<int>h(n),l(n);
    vector<int>max_h(n);
    rep(i,n){
        cin>>h[i]>>l[i];
    }
    max_h[n-1] = h[n-1];
    for(int i = n-2;i >= 0;i--){
        max_h[i] = max(max_h[i+1],h[i]);
    }
    int q;cin>>q;
    rep(i,q){
        int t;cin>>t;
        int idx = lower_bound(l.begin(),l.end(),t+1) - l.begin();
        cout << max_h[idx] << endl; 
    }
}