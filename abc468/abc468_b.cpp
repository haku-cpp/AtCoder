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
    int m,d;string s;cin>>m>>d>>s;
    int a[m];
    int sum = 0;
    rep(i,m){
        rep(j,m){
        if(s[i] == 'G' && abs(j - i) <= d)a[j]++;
        }
    }
    rep(i,m){
        if(a[i] > 0) sum++;
    }
    cout << m - sum << endl;
}