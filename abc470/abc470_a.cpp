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
    for(int i = 1; i <= n ; i ++){
        if(i % 3 == 0)cout << "Fizz" << endl;
        else cout << i << endl;
    }
    return 0;
}