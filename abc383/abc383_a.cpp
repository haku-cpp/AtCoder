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
#include <fstream>
using namespace std;
#define rep(i, n) for (int i = 0; i < (n); ++i)

int main(){
    int n; cin >> n;
    int time = 0;
    int sum = 0;
    rep(i,n){
        int t,v;cin>>t>>v;
        sum -= abs(t - time);
        if(sum < 0) sum =0;
        sum += v;
        time = t;
    }
    cout << sum << endl;
    return 0;
}