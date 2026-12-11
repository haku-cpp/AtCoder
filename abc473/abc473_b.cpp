#include <bits/stdc++.h> 
using namespace std; 
#define rep(i, n) for (int i = 0; i < (n); ++i) 

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n; cin >> n;
    map<int,int>mp;
    rep(i,n){
        int a; cin >> a;
        mp[a]++;
    }
    int sum = 0;
    for(auto [x,y] : mp){
        if( y % 2 == 1)sum += x;
    }
    cout << sum << endl;
}
