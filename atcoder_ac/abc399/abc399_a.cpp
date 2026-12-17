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
    int n; cin >> n;
    string s,t;cin>>s>>t;
    int sum = 0;
    rep(i,n)
    {
        if(s[i] != t[i])sum++;
    }
    cout << sum << endl;
}