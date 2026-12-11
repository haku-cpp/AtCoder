#include <bits/stdc++.h>
using namespace std;

#define endl char(10)
#define rep1(i, n) for(int i = 0; i < (n); ++i)
#define rep2(i, n) for(int i = 1; i <= (n); ++i)
using ll = long long;
using p_q = priority_queue<int>;                               // 降順（大）
using min_p_q = priority_queue<int, vector<int>, greater<int>>; // 昇順（小）

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    vector<string>s(5);
    rep1(i,5)cin>>s[i];
    ll x_cnt = 2e9;
    //まずは横
    rep1(i,5){
        ll cnt = 0;
        rep1(j,5){
            if(s[i][j]=='.')cnt++;
        }
        x_cnt=min(x_cnt,cnt);
    }
    //そして縦
    rep1(j,5){
        ll cnt = 0;
        rep1(i,5){
            if(s[i][j]=='.')cnt++;
        }
        x_cnt=min(x_cnt,cnt);
    }
    ll cnt1 = 0;
    rep1(i, 5){
        if(s[i][i] == '.') cnt1++;
    }
    x_cnt = min(x_cnt, cnt1);
    ll cnt2 = 0;
    rep1(i, 5){
        if(s[i][4 - i] == '.') cnt2++;
    }
    x_cnt = min(x_cnt, cnt2);
    cout << x_cnt << endl;
}