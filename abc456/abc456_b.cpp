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
int a[3][6];
rep(i,3)
{
    rep(j,6)
    {
        cin >> a[i][j];
    }
}

int cnt = 0;
rep(i,6){
    rep(j,6){
        rep(k,6){
            vector<int> v = {a[0][i],a[1][j],a[2][k]};
            sort(v.begin(),v.end());
            if(v[0] == 4 && v[1] == 5 && v[2] == 6)
            {
                cnt++;
            }
            }
        }
    }
    cout << fixed << setprecision(10) <<(double)cnt / 216 << endl;
}