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
    int x,y,l,r,a,b;cin>>x>>y>>l>>r>>a>>b;
    int sum = 0;
    while(a < b)
    {
    if(a < l || a >= r)
    {
        sum += y;
        a++;
    }
    else if(l <= a && a < r)
    {
        sum += x;
        a++;
    }
    }
    cout << sum << endl;
}