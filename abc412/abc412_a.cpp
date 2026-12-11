#include <bits/stdc++.h>
using namespace std;
#define rep(i, n) for(int i = 0; i < (n); ++i)

int main()
{
  int n;cin>>n;
  int sum = 0;
  while(n--)
  {
    int a,b;cin>>a>>b;
    if(a<b)sum++;
  }
  cout << sum << endl;
}