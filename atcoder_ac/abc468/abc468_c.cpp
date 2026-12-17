#include <bits/stdc++.h>
using namespace std;
#define rep(i, n) for(int i = 0; i < (n); ++i)

int main(){
  int n;cin>>n;vector<int>a(n);
  iota(a.begin(),a.end(),1);
  vector<int>p(n);rep(i,n)cin>>p[i];
  vector<int>q(n);rep(i,n)cin>>q[i];
  
  int cnt = 0;
  do{
    if(a > p && a < q)cnt++;
  }while(next_permutation(a.begin(),a.end()));
  
  cout << cnt << endl;
}