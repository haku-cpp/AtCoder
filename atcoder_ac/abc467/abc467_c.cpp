#include <bits/stdc++.h>
using namespace std;
#define rep(i, n) for(int i = 0; i < (n); ++i)

int main(){
int n,m;cin>>n>>m;
vector<int>a(n);
for(int &v : a)cin>>v;
vector<int>b(n-1);
for(int &v : b)cin>>v;
int ans = n;
rep(s,2){
int cnt = 0;
vector<int>real(n);
real[0] = s;
rep(i,n-1){
real[i+1] = b[i] ^ real[i];
}
rep(i,n)if(a[i] != real[i])cnt++;
ans = min(ans,cnt);
}
cout << ans << endl;
}