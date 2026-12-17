#include <bits/stdc++.h>
using namespace std;
#define rep1(i, n) for(ll i = 0; i < (n); i++)
#define rep2(i, n) for(ll i = 1; i <= (n);i++)
using ll = long long;

int main()
{
  ll r;cin>>r;
  for(ll i = r+1; i <= 300;i++){
    if(i==100||i==200||i==300){
      cout << i-r << endl;
      return 0;}
  }
}  