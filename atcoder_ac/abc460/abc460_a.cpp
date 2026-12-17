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
int n,m;cin>>n>>m;
int x;
int cnt = 0;
if(m != 0)
{
    while(true)
    {
    x = n % m;
    m = x;
    cnt++;
    if(x == 0)break;
    }
}
cout << cnt << endl;
}