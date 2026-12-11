#include <bits/stdc++.h>
using namespace std;
#define rep(i, n) for(int i = 0; i < (n); ++i)

int main()
{
  int n; cin>>n;
  vector<pair<int,int>>ab(n);
  rep(i,n){
    int a,b;cin>>a>>b;
    ab[i] = {a,b};
  }
  sort(ab.begin(),ab.end());
  int cnt = 0;
  int last_end = 1e6;
  for(auto [a,b] : ab){
   if(last_end > b){
     cnt++;
     last_end = b;
   } 
  }
  cout << cnt << endl;
}  