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
    int n ; cin >> n;
    vector<int>a(n);
    for(int i = 0; i < n; i++)cin >> a[i];
    for(int i = 0 ; i < n - 2 ; i++)
    {
    if(a[i] == a[i+1] && a[i] == a[i+2])
    {
    cout << "Yes\n";
    return 0;
    }
    }

    cout << "No\n";
    return 0;
}