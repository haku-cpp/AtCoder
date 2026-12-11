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

int main()
{
    int n,k;cin>>n>>k;
    int sum = 0,cnt = -1;
    while(sum < k){
    cnt++;
    sum += n + cnt;
    }
    cout << cnt << endl;
}