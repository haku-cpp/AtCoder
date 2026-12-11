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
int x,y,n;cin >> x >> y >> n;
if(x * 3 > y)
{
    cout << n / 3 * y + n % 3 * x << endl;  
}
else
{
    cout << x * n << endl;
}
}