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
    string s;cin>>s;
    int east = 0;
    int west = 0;
    for(int i = 0;i < s.size();i++)
    {
    if(s[i] == 'E')east++;
    else west++;
    }
    if(east > west)
    {
        cout << "East\n";
    }
    else
    {
        cout << "West\n";
    }
}