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
    int n;cin>>n;
    vector<string>s(n);
    rep(i,n)cin>>s[i];
    int x;
    cin>>x;
    string y;cin>>y;
    if(s[x-1] == y) cout << "Yes\n";
    else cout << "No\n";
}

