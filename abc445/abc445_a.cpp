#include <bits/stdc++.h>
using namespace std;
#define rep(i, n) for(int i = 0; i < (n); ++i)

int main()
{
  string s;cin>>s;
  if(s[0] == s[s.size() -1 ])
  {
    cout <<"Yes"<<endl;
  }
  else
  {
    cout<< "No" << endl;
  }
}