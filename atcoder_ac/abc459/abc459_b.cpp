#include <bits/stdc++.h>
using namespace std;
#define rep(i, n) for (int i = 0; i < (n); ++i)

  int go(string M)
  {
   if(M[0] == 'a' || M[0] == 'b' || M[0] == 'c') return 2;
   if(M[0] == 'd' || M[0] == 'e' || M[0] == 'f') return 3;
   if(M[0] == 'g' || M[0] == 'h' || M[0] == 'i') return 4;
   if(M[0] == 'j' || M[0] == 'k' || M[0] == 'l') return 5;
   if(M[0] == 'm' || M[0] == 'n' || M[0] == 'o') return 6;
   if(M[0] == 'p' || M[0] == 'q' || M[0] == 'r' || M[0] == 's') return 7;
   if(M[0] == 't' || M[0] == 'u' || M[0] == 'v') return 8;
   if(M[0] == 'w' || M[0] == 'w' || M[0] == 'y' || M[0] == 'z') return 9;
  }
  
int main()
{
  int N; cin >> N;
  rep(i,N) 
  {
   string S; cin >> S;
   cout << go(S);
  }
}