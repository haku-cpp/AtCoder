#include <bits/stdc++.h>
using namespace std;
#define rep(i, n) for(int i = 0; i < (n); ++i)

int main()
{
    int n,l,r;cin>>n>>l>>r;
    int cnt = 0;
    while(n--)
    {
      int x,y;cin>>x>>y;
      if(l >= x && r <= y)
      {
       cnt++; 
      }
    }
    cout << cnt << endl;
}  