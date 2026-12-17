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
long long n,k;cin>>n>>k;
vector<vector<long long>> a(n);
vector<long long>l(n);
vector<long long>c(n);
rep(i,n)
{
    cin >> l[i];
    rep(j,l[i])
    {
        long long m;cin>>m;
        a[i].push_back(m);
    } 
}
rep(i,n)cin >> c[i];

rep(i,n)
{
    long long block = l[i] * c[i];
    if(k > block) k -= block;
    else
    { cout << a[i][(k - 1) % l[i]] << endl;
    return 0;}
}
}