#include <bits/stdc++.h>
using namespace std;
#define rep1(i, n) for(int i = 0; i < (n); ++i)
#define rep2(i, n) for(int i = 1; i <= (n); ++i)
using ll = long long;
using p_q = priority_queue<int>;                               // 降順（大）
using min_p_q = priority_queue<int, vector<int>, greater<int>>; // 昇順（小）

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

  ll n,k,t;cin>>n>>k>>t;
  vector<ll>a(n);rep1(i,n)cin>>a[i];
  sort(a.begin(),a.end());
  ll Time = 0,i = 0,cnt = 0;
  while(t>Time){
    if(i<n&&a[i]<=Time){
      Time= a[i]+k;
      i++;
    }
    else{
      cnt++;
      Time += k;
    }
  }
  cout << cnt << "\n";
}