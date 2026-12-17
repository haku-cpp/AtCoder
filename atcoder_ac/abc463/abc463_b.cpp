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
    char x; cin >> x;
    vector<string>s(n);
    for(int i = 0; i < n; i ++)
    {
    cin >> s[i];
    }

    int seat;
    switch(x)
    {
        case 'A':
        seat = 0;
        break; 
        case 'B':
        seat = 1;
        break; 
        case 'C':
        seat = 2;
        break; 
        case 'D':
        seat = 3;
        break; 
        case 'E':
        seat = 4;
        break;
    }
    rep(i,n)
    {
        string retu = s[i];
        if(retu[seat] == 'o')
        {
            cout << "Yes\n";
            return 0;
        }
    }
    cout << "No\n";
    return 0;
}