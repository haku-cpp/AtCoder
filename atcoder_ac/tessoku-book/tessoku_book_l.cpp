#include <bits/stdc++.h>
using namespace std;
#define rep(i, n) for(int i = 0; i < (n); ++i)
using ll = long long;
    int n,k;
    vector<int>a;
int check(int x){
  ll sum = 0;
  for(int i = 0;i < n;i++)sum += x / a[i];
  if(sum >= k)return true;
  else return false;
}

int main()
{ 
  cin>>n>>k;
  a.resize(n);
  rep(i,n)cin>>a[i];
  ll left = -1,right = 2e9;
  while(left < right){
    ll mid = (right + left)/2;
    bool ans = check(mid);
    if(ans)right = mid;
    else left = mid + 1;
  }
  cout << left << endl;
}