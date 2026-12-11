#include <bits/stdc++.h>
using namespace std;
#define rep(i, n) for(int i = 0; i < (n); ++i)

int main(){

    cin.tie(nullptr);
    ios::sync_with_stdio(false);

    string s; cin >> s;
    for(int i = 0 ; i < s.size();i++){
        if(i != s.size()-1)cout << s[i] << 'o';
        else cout << s[i];
    }
}