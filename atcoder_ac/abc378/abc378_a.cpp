#include<bits/stdc++.h>
#include <fstream>
using namespace std;
#define rep(i, n) for (int i = 0; i < (n); ++i)

int main(){
    map<int,int>mp;
    rep(i,4){
        int x; cin >> x;
        mp[x]++;
    }
    int sum = 0;
    for(auto[x,y] : mp){
        if(y >= 2)sum += y / 2;
    }
    cout << sum << endl;
}