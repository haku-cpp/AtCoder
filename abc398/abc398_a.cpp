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
    if(n % 2 == 1)
    {
    int c = (n-1)/2;
    cout << string(c,'-') << '=' << string(c,'-') << endl;
    }
    else
    {
    int c = (n-2)/2;
    cout << string(c,'-') << "==" <<  string(c,'-') << endl;
    }
}