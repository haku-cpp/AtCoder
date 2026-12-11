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
#define rep(i, n) for (int i = 0; i <= (n); ++i)

int main()
{
    int a,b,c,x,res = 0;cin>>a>>b>>c>>x;
    rep(A,a)
    {
        rep(B,b)
        {
            rep(C,c)
            {
                int total = A * 500 + B * 100 + C * 50;
                if(total == x) res++;
            }
        }
    }
    cout << res << endl;
}

