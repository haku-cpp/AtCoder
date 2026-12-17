#include<bits/stdc++.h>

using namespace std;

int main(){
  string s;cin >> s;
  for(char c = 'a'; c <= 'z'; c++)
  {
    bool found = false;
    for(int i = 0;i < s.size();i++)
    {
      if(s[i] == c)
      {
        found = true;
      }
    }
    if(!found){cout << c << endl;return 0; }
  }
  return 0;
}
