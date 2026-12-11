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
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  vector<int>a(5);rep(i,5)cin>>a[i];
  vector<int>ans = {1,2,3,4,5};
  bool ok = false;
  rep(i,5)
  {
  vector<int>b = a;
  swap(b[i],b[i+1]);
  if(b == ans)
  {
    ok = true;
  }
  }
  if(ok)cout << "Yes\n";
  else cout << "No\n";
}