#include <bits/stdc++.h>
using namespace std;
using ll = long long;
#define rep1(i, n) for (ll i = 0; i < (n); i++)
int main(){
  ll n,m;cin>>n>>m;
  vector<ll>a(n);
  vector<ll>b(m);
  rep1(i,n){
    cin>>a[i];
    a[i]*=2;
  }
  rep1(i,m)cin>>b[i];
  sort(a.begin(),a.end());
  sort(b.begin(),b.end());
  //尺取法で取れるものをギリギリで取る
  ll x = 0,sum = 0;
  rep1(i,m){
      while(x<n&&a[x]<b[i])x++;
      if(x<n){
        x++;sum++;
      }
  }
  cout << sum << "\n";
}