#include <bits/stdc++.h>
using namespace std;
#define rep(i, n) for(int i = 0; i < (n); ++i)
using ll = long long;

int main(){
    string s; cin >> s;
    ll size = s.size();
    ll cnt = 0 ;
    for(int i = 0 ; i  < size;i++){
        if(s[i] == 'C'){
        cnt += min(size-i,i+1LL);
        }
    }
    cout << cnt << endl;
}
