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
  int h,w,q;cin>>h>>w>>q;
  while(q--)
  {
    int x,y;cin>>x>>y;
    if(x==2)
    {
      cout << h * y << endl;
      w -= y;
    }
    else
    {
      cout << w * y << endl;
      h -= y;
    }
  }
}