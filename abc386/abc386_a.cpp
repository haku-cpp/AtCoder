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
    vector<int>a(4);cin>>a[0]>>a[1]>>a[2]>>a[3];
    sort(a.begin(),a.end());
    if(a[0] == a[1] && a[1] == a[2] && a[2] != a[3]){
        cout << "Yes\n";        return 0;
    }
    if(a[0] == a[1] && a[1] != a[2] && a[2] == a[3]){
        cout << "Yes\n";
        return 0;
    }
    if(a[0] != a[1] && a[1] == a[2] && a[2] == a[3]){
        cout << "Yes\n";
        return 0;
    }
    cout << "No\n";
    return 0;
}