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
    int a,b,c;cin>>a>>b>>c;
    if((a == b && b == c) || (a == b+c) || (b == a+c) || (c==a+b)){
        cout << "Yes\n";
        return 0;
    }
    cout << "No\n";
    return 0;
}