#include <bits/stdc++.h>
using namespace std;
#define rep(i, n) for(int i = 0; i < (n); ++i)

int main()
{
  int t,x;cin>>t>>x;
  vector<int> a(t+1);
  rep(i,t+1)
  {
    cin >> a[i];
  }
  int storage = a[0];
  rep(i,t+1)
  {
    if(i == 0) 
    {
      cout << i << " " << a[i] << endl;
      continue;
    }
    int ans = abs(storage - a[i]); 
    if(ans >= x)
    {
      cout << i << " " << a[i] << endl;
      storage = a[i];
    }
  }
}