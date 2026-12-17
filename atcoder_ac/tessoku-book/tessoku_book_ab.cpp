#include <bits/stdc++.h>
using namespace std;
#define rep(i, n) for(int i = 0; i < (n); ++i)

int main()
{
  int n;cin>>n;
  int ans = 0;
  while(n--){
    char t;int a;cin>>t>>a;
    if(t=='+')ans+=a;
    if(t=='-')ans-=a;
    if(t=='*')ans*=a;
    if(ans<0)ans+=10000;
    ans%=10000;
    cout << ans << endl;
  }
}  