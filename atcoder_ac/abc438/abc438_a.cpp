#include <bits/stdc++.h>
using namespace std;
#define rep(i, n) for(int i = 0; i < (n); ++i)

int main()
{
  int d,f;cin>>d>>f;
  int sum = 0;
  sum += f;
  while(d >= sum)
  {
    sum += 7;
  }
  cout << sum % d << endl;
}