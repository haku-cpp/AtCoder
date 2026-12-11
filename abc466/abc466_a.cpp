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
  vector<int>x(n);rep(i,n)cin>>x[i];
  bool hu = true;
  rep(i,n){
    if(x[i] >= 0){
      hu = false;
    }
  }
  if(hu)cout << "Yes\n";
  else cout << "No\n";
}