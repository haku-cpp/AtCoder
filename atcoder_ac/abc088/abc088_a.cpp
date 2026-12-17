#include <bits/stdc++.h>
using namespace std;
#define rep(i, n) for(int i = 0; i < (n); ++i)

int main()
{
   int n,a;cin>>n>>a;
   int nokori = n % 500;
   if(nokori <= a) cout << "Yes\n";
   else cout << "No\n";
}  