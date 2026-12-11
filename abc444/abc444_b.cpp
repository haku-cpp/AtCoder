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
#define rep(i, n) for (int i = 0; i <= (n); ++i)

int BestValue(int a){
    int sum = 0;
    while(a > 0){
    sum += a % 10;
    a /= 10;
    }
    return sum;
}

int main()
{
    int n,k;cin>>n>>k;
    int cnt = 0;
    for(int i = n; i >= 1;i--){
    if(BestValue(i) == k)cnt++;
    }
    cout << cnt << endl;
}