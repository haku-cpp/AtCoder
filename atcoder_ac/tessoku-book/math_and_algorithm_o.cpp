#include <bits/stdc++.h>
using namespace std;
#define rep(i, n) for(int i = 0; i < (n); ++i)

int max_check(int a,int b){
  while(a>=1&&b>=1){
    if(a>=b)a = a % b;
    else b = b % a;
  }
  if(a!=0)return a;
  else return b;
}
int main()
{
  int a,b;cin>>a>>b;
  cout << max_check(a,b) << endl;
}  