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

  int n;string s;
  cin >> n >> s;int cnt = 0;
  rep(i,n){
    bool ok1 = false;if(s[i] == 'x')ok1 = true;
    bool ok2 = false;if(i == 0 || s[i-1] == 'x')ok2 = true;
    bool ok3 = false;if(i == n-1 || s[i+1] == 'x')ok3 = true;
    if(ok1 && ok2 && ok3)cnt++; 
  }
  cout << cnt << endl;
}