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
    int n,m;cin>>n>>m;
    vector<int>ans(m,0);
    rep(i,n)
    {
        int a,b;cin>>a>>b;
        ans[a-1]--;
        ans[b-1]++;
    }
    rep(i,m)
    {
        cout << ans[i] << endl;
    }
}

