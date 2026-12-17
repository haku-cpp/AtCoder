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
    vector<vector<int>> c(n + 1, vector<int>(n + 1));
    for(int i = 1; i <= n-1; i++)
    {
            for(int  j = i + 1; j <= n; j++)
        {
        cin >> c[i][j];
        }
    }
    for(int a = 1; a <= n; a++){
        for(int b = a + 1; b <= n; b++){
            for(int c2 = b + 1; c2 <= n; c2++){
                if(c[a][c2] > c[a][b] + c[b][c2])
                {
                    cout << "Yes\n";
                    return 0;
                }
            }
        }
    }
    cout << "No\n";
    return 0;
}