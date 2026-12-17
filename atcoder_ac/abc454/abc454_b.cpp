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
vector<int> f(n);
rep(i,n)
{
cin>>f[i];
}
set<int>s(f.begin(),f.end());
if(s.size() == n)cout << "Yes" << endl;
else cout << "No" << endl;

if(s.size() >= m)cout << "Yes" << endl;
else cout << "No" << endl;
}