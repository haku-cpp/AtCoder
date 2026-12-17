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
int x,y,z; cin >> x >> y >> z;
rep(i,x+1)
{
    if(i + x == z*(y+i))
    {
        cout << "Yes\n";
        return 0;
    }
}
cout << "No\n";
}