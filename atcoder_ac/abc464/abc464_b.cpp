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
    int h,w;cin>>h>>w;
    vector<string>c(h);
    rep(i,h)cin>>c[i];
    int u = h,d = -1;
    int l = w,r = -1;
    int Rlenght = c[0].size();
    rep(i,h)
    {
        rep(j,w)
        {
            if(c[i][j] == '#')
            {
            u = min(u,i);d = max(d,i);
            l = min(l,j);r = max(r,j);    
            }
        }
    }
    for(int i = u; i <= d;i++)
    {
        for(int j = l; j <= r; j++)
        {
            cout << c[i][j];
        }
        cout << endl;
    }
    return 0;
}