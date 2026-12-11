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
    int n,res = 0;cin>>n;
    vector<int>a(n); rep(i,n)cin>>a[i];

    while(true)
    {
        bool odd = false;
        rep(i,n)if(a[i] % 2 != 0 ) odd = true;
        if(odd)break;
        rep(i,n)a[i] /= 2;
        res++;
    }
    cout << res << endl;
}

