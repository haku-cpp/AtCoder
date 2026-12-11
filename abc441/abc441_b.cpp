#include <bits/stdc++.h>
using namespace std;
#define rep(i, n) for(int i = 0; i < (n); ++i)

int main()
{
  int n,m;string s,t;cin>>n>>m>>s>>t;
  int q; cin >> q;
  rep(i,q){
    string w; cin >> w;
    bool takahashi = ranges::all_of(w,[&s](char c){return ranges::contains(s,c);});
    bool aoki = ranges::all_of(w,[&t](char c){return ranges::contains(t,c);});
    if(!takahashi && aoki) cout << "Aoki\n";
    else if (!aoki && takahashi) cout << "Takahashi\n";
    else cout << "Unknown\n";
  }
  return 0;
}  