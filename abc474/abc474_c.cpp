#include <bits/stdc++.h>
using namespace std;
#define rep(i, n) for(int i = 0; i < (n); ++i)

int main(){
int n,q;cin>>n>>q;
vector<int>p(n);rep(i,n)cin>>p[i];
vector<int>a(q);rep(i,q)cin>>a[i];
vector<bool>seen(n+1,false);
vector<int>res;
for(int i = q - 1; i >= 0;i--){
    if(!seen[a[i]]){
        seen[a[i]] = true;
        res.push_back(a[i]);
    }
}
for(int i = n - 1; i >= 0;i--){
    if(!seen[p[i]]){
        seen[p[i]] = true;
        res.push_back(p[i]);
    }
}
reverse(res.begin(),res.end());
for(int a : res)cout << a << " ";
}
