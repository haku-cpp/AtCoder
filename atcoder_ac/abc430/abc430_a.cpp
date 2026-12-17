#include <bits/stdc++.h>
using namespace std;
#define rep(i, n) for(int i = 0; i < (n); ++i)

int main()
{
  int a,b,c,d;cin>>a>>b>>c>>d;
  if(a > c) 
  {
  cout << "No\n";
  }
  else
  {
    if(b > d)
    {
      cout << "Yes\n";
    }
    else
    {
      cout << "No\n";
    }
  }
}