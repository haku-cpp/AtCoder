#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;
#define rep(i, n) for (int i = 0; i < (n); ++i)

int main()
{
  int n,m;cin>>n>>m;
  vector<int>max_k(m+1,-1);
  rep(i,n){
    int c,s;cin>>c>>s;
    max_k[c] = max(s,max_k[c]);
  }
  for(int i = 1; i <= m;i++){
    cout << max_k[i] << " ";
  }
  cout << endl;
  return 0;
}