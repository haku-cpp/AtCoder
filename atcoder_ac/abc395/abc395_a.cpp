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
    int n; cin >> n;
    vector<int>a(n);rep(i,n)cin >> a[i];
    bool found = true;
    for(int i = 0; i < n - 1; i++)
    {
    if(a[i] >= a[i+1])
    {
    found = false; 
    }
    }
    if(found)cout << "yes\n";
    else cout << "no\n";
}