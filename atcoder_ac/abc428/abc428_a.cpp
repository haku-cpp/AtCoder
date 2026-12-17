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
    int s,a,b,x; cin >> s >> a >> b >> x;
    int ans = 0;
    while(x > 0)
    {
        int run = min(a,x);
        x -= run;
        ans += run * s;
        int rest = min(b,x);
        x -= rest;
    }
    cout << ans << endl;
}