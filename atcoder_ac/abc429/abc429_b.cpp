#include <bits/stdc++.h> 
using namespace std; 
#define rep(i, n) for (int i = 0; i < (n); ++i) 

int main(){
    int n,m; cin >> n >> m;
    vector<int>a(n);rep(i,n)cin>>a[i];
    bool ans = false;
    rep(i,n){
        int sum = 0;
        rep(j,n){
            if(j == i)continue;
            sum += a[j];
        }
        if(sum == m)ans = true;
    }
    cout << (ans ? "Yes\n" : "No\n");
}