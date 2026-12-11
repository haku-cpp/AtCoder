#include <bits/stdc++.h>
using namespace std;
#define rep(i, n) for(int i = 0; i < (n); ++i)

int main()
{
     int n,m,k;cin>>n>>m>>k;
     vector<int>q(n+1,0);
     vector<int>people;
     while(k--){
          int x,y;cin>>x>>y;
          q[x]++;
          if(q[x] == m){
               people.push_back(x);
          }
     }
     for(int x : people)cout << x << " ";
}