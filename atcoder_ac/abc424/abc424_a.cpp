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
    int a,b,c;
    cin>>a>>b>>c;
    if(a == b || b == c || a == c)
    {
        cout << "Yes\n";
    }
    else
    {
        cout << "No\n";
    }
}