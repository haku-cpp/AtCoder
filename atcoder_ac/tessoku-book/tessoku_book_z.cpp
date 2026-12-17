#include <bits/stdc++.h>
using namespace std;
#define rep(i, n) for(int i = 0; i < (n); ++i)

bool check(int x){
  for(int i = 2; i*i <= x;i++)if(x%i==0)return false;
  return true;
}

int main()
{
  int q;cin>>q;
  while(q--){
    int x;cin>>x;
    bool ans = check(x);
    if(ans)cout << "Yes\n";
    else cout << "No\n";
  }
}  