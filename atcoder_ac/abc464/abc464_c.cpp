#include <bits/stdc++.h>
using namespace std;
#define rep(i, n) for(int i = 0; i < (n); ++i)

int main(){
int n,m;cin>>n>>m;
vector<vector<pair<int,int>>>change(m+1);
vector<int>cnt(n+1);
int kind = 0;
rep(i,n){
    int a,d,b;cin>>a>>d>>b;
    if(cnt[a] == 0)kind++;
    cnt[a]++;
    change[d].push_back({a,b});
}
for(int i = 1; i <= m; i++){
    for(auto &v : change[i]){
        int old_v = v.first;
        int new_v = v.second;
        cnt[old_v]--;
        if(cnt[old_v] == 0)kind--;
        if(cnt[new_v] == 0)kind++;
        cnt[new_v]++;
    }
    cout << kind << endl;
}
}