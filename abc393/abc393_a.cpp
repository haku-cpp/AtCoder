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
   string s1,s2;cin>>s1>>s2;
   if(s1 == "sick" && s2 == "fine")
   {
    cout << 2;
   } 
   else    if(s1 == "fine" && s2 == "sick")
   {
    cout << 3;
   }
      else    if(s1 == "fine" && s2 == "fine")
      {
    cout << 4;
      }
      else  if(s1 == "sick" && s2 == "sick")
      {
    cout << 1;
      }
}