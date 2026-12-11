#include<bits/stdc++.h>
#include <fstream>
using namespace std;
#define rep(i, n) for (int i = 0; i < (n); ++i)

int main(){
    int n,c; cin >> n >> c;
    vector<int>t(n);rep(i,n)cin >> t[i];
    int get = 0;
    int time = 0;
    rep(i,n){
        if(i==0){
            get++;
            time = t[0];
            continue;
        }
    if(c <= t[i] - time){
        get++;
        time = t[i];
    }
    }
    cout << get << endl;
} 