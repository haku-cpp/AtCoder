#include <bits/stdc++.h>
using namespace std;
#define rep(i, n) for(int i = 0; i < (n); ++i)
using ll = long long;

int main(){
    int n;string s;string t;
    cin >> n >> s >> t;
    bool ans = true;
    rep(i,n){
        if(t[i] == '*')continue;
        if(s[i] != t[i]) ans = false;
    }
    cout << (ans?"Yes\n":"No\n");
}
