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

int main()
{
    long long x;cin>>x;
    int c; cin >> c;
    int sum = 0;
    int cnt = 0;
    while(true)
    {
        cnt++;
        sum += 1000 + c;
        if(sum > x){break;}
    }
    cout << sum - 1000 - cnt * c << endl;
}