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
    string ans = "";
    for(int i = 0;i < s.size();i++)
    {
        if(s[i] == '1'||s[i] == '2'||s[i] == '4'||s[i] == '3'||s[i] == '5'||s[i] == '6'||s[i] == '7'||s[i] == '9'||s[i] == '8'||s[i] == '0')
        {
            ans += s[i];
        }
    }
    cout << ans << endl;
}