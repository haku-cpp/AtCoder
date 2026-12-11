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
    string s;cin>>s;
    int i = s[0] - '0';
    int j = s[2] - '0';

    if(j < 8 )
    {
        j++;
            cout << i << '-' << j << endl;
            return 0;
    }
    if(i < 8 && j==8)
    {
            i++;
            cout << i << '-' << 1 << endl;
            return 0;
    }
}

