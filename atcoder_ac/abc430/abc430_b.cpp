#include <bits/stdc++.h> 
using namespace std; 
#define rep(i, n) for (int i = 0; i < (n); ++i) 

int main(){
int n,m; cin >> n >> m;
vector<string>s(n);
rep(i,n)cin>>s[i];
set<vector<string>>a;
rep(i,n-m+1){
    rep(j,n-m+1){
    vector<string>block;
    rep(k,m){
        block.push_back(s[i+k].substr(j,m));
    }
    a.insert(block);
}
}
cout << a.size() << endl;
}