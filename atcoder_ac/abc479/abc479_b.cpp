#include <bits/stdc++.h>
using namespace std;
#define rep1(i, n) for(int i = 0; i < (n); ++i)
#define rep2(i, n) for(int i = 1; i <= (n); ++i)
using ll = long long;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;cin>>n;
    string s; cin >>s;
    int sum = 0;
    bool ans = true;
    int max_sum = 0;
    rep1(i,n){
        if(s[i]=='S'){
            ans=false;
            sum = 0;
    }else ans=true;
    if(ans)sum++;
        max_sum = max(max_sum,sum);
    }
    cout << max_sum << "\n";
}