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
    vector<int>a(n+1);
    for(int i = 1; i <= n ; i++)
    {
        cin >> a[i];
    }
    int sum = 0;
    for(int i = 1; i <= n ; i++)
    {
        if(i % 2 == 1)
        {
            sum += a[i];
        }
    }
    cout << sum << endl;
}