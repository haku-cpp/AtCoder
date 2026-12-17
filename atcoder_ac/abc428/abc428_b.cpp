#include <bits/stdc++.h> 
using namespace std; 
#define rep(i, n) for (int i = 0; i < (n); ++i) 

int main(){
    int n,k;string s;cin>>n>>k>>s;
    map<string,int>mp;
    rep(i,n-k+1){
    string a = s.substr(i,k);
    mp[a]++;
    }
    int ans = -2e9;
    for(auto [x,y] : mp){
    ans = max(ans,y);
    }
    cout << ans << endl;
    for(auto [x,y] : mp){
        if(ans == y)cout << x << " ";
    }
}