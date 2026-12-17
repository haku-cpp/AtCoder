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
    map<string,int> mp;
    mp["Ocelot"]=1;
    mp["Serval"]=2;
    mp["Lynx"]=3;

    string x,y;cin>>x>>y;
    if(mp[x]>= mp[y])cout << "Yes\n";
    else cout << "No\n";

}