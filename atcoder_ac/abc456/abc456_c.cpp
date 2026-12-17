#include <bits/stdc++.h>
using namespace std;
#define rep1(i, n) for(int i = 0; i < (n); ++i)
#define rep2(i, n) for(int i = 1; i <= (n); ++i)
using ll = long long;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    //違う文字ならばカウントするべき数をcnt
    //連続したものが登場したら0にすればok
    ll m = 998244353;
    string s;cin>>s;
    ll should_cnt = 0;
    ll sum = 1;
    for(ll i = 1; i < s.size();i++){
    sum++;
    if(s[i]!=s[i-1]){
        should_cnt++;
        sum+=should_cnt;
    }
    else should_cnt = 0;
    }
    cout << sum % m<< "\n";
}