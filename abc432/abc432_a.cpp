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
int a,b,c;cin>>a>>b>>c;
vector<int>S = {a,b,c};
sort(S.rbegin(),S.rend());
rep(i,S.size())
{
 cout << S[i];
}
cout << "\n";
}