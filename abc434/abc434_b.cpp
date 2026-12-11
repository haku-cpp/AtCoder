#include <bits/stdc++.h> 
using namespace std; 
#define rep(i, n) for (int i = 0; i < (n); ++i) 

int main(){ 
    int n,m;cin>>n>>m;
    vector<vector<int>>bird(n,vector<int>(2));
    rep(i,n){
    int a,b;cin>>a>>b;
    bird[i][0] = a;bird[i][1] = b;
    }
    rep(k,m){
        double cnt = 0,sum = 0;
    rep(i,n){
    if(bird[i][0] == k+1){
        cnt += 1;
        sum += bird[i][1];
    }
    }
    cout << sum / cnt << endl;
    }
}