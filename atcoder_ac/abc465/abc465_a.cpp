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
    int a,b;cin>>a>>b;
    if(a > b * 2 / 3)
    {
        cout << "Yes\n";
    }
    else
    {
        cout << "No\n";
    }
}