#include <bits/stdc++.h>
using namespace std;
using ll = long long;
#define rep1(i, n) for(ll i = 0; i < (n); ++i)

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    string s, t;
    cin >> s >> t;

    rep1(i, 26){
        bool ok = true;
        rep1(j, s.size()){
            ll value = (s[j]-'a'+i)%26;
            if(value != t[j] - 'a') ok = false;
        }
        if(ok){
            cout << "Yes\n";
            return 0;
        }
    }
    cout << "No\n";
}
