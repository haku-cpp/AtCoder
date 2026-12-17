#include <bits/stdc++.h>
using namespace std;
#define rep(i, n) for(int i = 0; i < (n); ++i)

int main()
{
 int n ; cin>>n;
 string s;cin>>s;
 int lenght = s.size();
 if(s[lenght - 1] == 'a'&&s[lenght-2] == 'e' && s[lenght-3] == 't')
 {
   cout << "Yes\n";
 }
 else
 {
   cout << "No\n";
 }
}