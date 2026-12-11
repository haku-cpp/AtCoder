#include <bits/stdc++.h>
using namespace std;
#define rep(i, n) for(int i = 0; i < (n); ++i)

int main()
{
  int h,b;cin>>h>>b;
  int cnt = 0;
  while(h > b)
  {
    cnt++;b++;
  }
  cout << cnt << endl;
}