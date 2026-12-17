#include <bits/stdc++.h>
using namespace std;
#define rep(i, n) for(int i = 0; i < (n); ++i)

int main()
{
  int a,b;cin>>a>>b;
  int sum = 0;
  if(a==b)cout << 1 << endl;
  else if((a+b)%2==0)cout << 3 << endl;
  else if((a+b)%2==1)cout << 2 << endl;
}  