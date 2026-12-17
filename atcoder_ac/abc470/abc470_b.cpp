#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
#include <queue>
#include <stack>
#include <map>
#include <set>
#include <cmath>
#include <cstdio>
#include <cassert>
#include <numeric>
#include <iomanip>
using namespace std;
#define rep(i, n) for (int i = 0; i < (n); ++i)

int main(){
    int n; cin >> n;
    vector<int>c(n);rep(i,n)cin>>c[i];
    map<int,int>mp;
    rep(i,n){
        mp[c[i]]++;
    }
    int max_value = -2e9;
    int kore = 0;
    for(auto[i,j] : mp){
        if(max_value < j){
            max_value = j;
            kore = i;
        }
    }
    int sum = 0;
    rep(i,n){
        if(c[i] == kore) continue;
        sum++;
    }
    cout << sum << endl;
}