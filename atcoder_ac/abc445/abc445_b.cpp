#include <bits/stdc++.h>
using namespace std;
#define rep(i, n) for(int i = 0; i < (n); ++i)

int main()
{
    int n; cin >> n;
    vector<string>s(n);
    int max_value = -2e9;
    rep(i,n){
        cin >> s[i];
        max_value = max(int(s[i].size()),max_value);
    }
    rep(i,n){
    int cnt = (max_value - int(s[i].size())) / 2;
    cout << string(cnt,'.') << s[i] << string(cnt,'.') << "\n";
    }
}  