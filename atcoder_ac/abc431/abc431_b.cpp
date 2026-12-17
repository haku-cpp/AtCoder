#include <bits/stdc++.h> 
using namespace std; 
#define rep(i, n) for (int i = 0; i < (n); ++i) 

int main(){
    int x,n;cin>>x>>n;
    vector<int>w(n+1);for(int i = 1;i <= n;i++)cin>>w[i];
    int nowweight = x;
    int q;cin>>q;
    map<int,bool>mp;
    rep(i,q){
        int x; cin >> x;
        if(mp[x]){
            nowweight -= w[x];
        }
        else{
            nowweight += w[x];
        }
        mp[x] = !mp[x];
        cout << nowweight << endl;
    }
    return 0;
}