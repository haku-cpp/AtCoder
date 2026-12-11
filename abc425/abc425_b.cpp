#include <bits/stdc++.h> 
using namespace std; 
#define rep(i, n) for (int i = 0; i < (n); ++i) 

int main(){
    int n;cin>>n;
    vector<int>a(n);
    map<int,int>mp;
    rep(i,n){
        int x; cin >> x;
        a[i] = x;
        mp[x]++;
    }
    bool ans = true;
    for(auto [x,y] : mp){
        if(x != -1 && y >= 2)ans = false;
    }
    if(!ans){
        cout << "No\n";
        return 0;
    }else{
        cout << "Yes\n";
        vector<int>unused;
        for(int i = 1; i <= n; i++){
            if(mp[i] == 0)unused.push_back(i);
                }
        int idx = 0;
        rep(i,n){
            if(a[i] != -1)cout << a[i] << " ";
            else{
                cout << unused[idx] << " ";
                idx++;
            }
        }
    }
}