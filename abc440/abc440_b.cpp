#include<bits/stdc++.h>
#include <fstream>
using namespace std;
#define rep(i, n) for (int i = 0; i < (n); ++i)

int main(){
    int n ; cin >> n;
    map<int,int>mp;
    for(int i = 1; i <= n;i++){
        int x; cin >> x;
        mp[x] = i;
    }
    //first秒はsecond番号
    vector<int>time;
    for(auto[x,y] : mp){
    time.push_back(x);
    }
    sort(time.begin(),time.end());
    cout << mp[time[0]] << " " << mp[time[1]]  << " " << mp[time[2]];
}
    