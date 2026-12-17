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
    int n,s;cin>>n>>s;
    vector<int>a(n),t(n);;rep(i,n)cin>>a[i];
    t.push_back(a[0]);
    for(int i = 0; i < n - 1; i++)
    {
        int x = a[i+1] - a[i];
        t.push_back(x);
    }
    for(int i = 0; i < t.size();i++)
    {
    if(s < t[i])
    {
        cout << "No\n";
        return 0;
    }
    }
    cout << "Yes\n";
}

