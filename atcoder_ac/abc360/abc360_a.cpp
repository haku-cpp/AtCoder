#include <bits/stdc++.h>
using namespace std;
#define rep1(i, n) for(ll i = 0; i < (n); i++)
#define rep2(i, n) for(ll i = 1; i <= (n);i++)
using ll = long long;

int main()
{
  string s;cin>>s;
  ll memo = 0;
  ll memo2 = 0;
  rep1(i,s.size()){
    if(s[i]=='M')memo = i;
    if(s[i]=='R')memo2=i;
  }
  cout << (memo2<memo?"Yes\n":"No\n");
}  