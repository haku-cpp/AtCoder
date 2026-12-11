#include <bits/stdc++.h>
using namespace std;
#define rep1(i, n) for(int i = 0; i < (n); ++i)
#define rep2(i, n) for(int i = 1; i <= (n); ++i)
using ll = long long;
using p_q = priority_queue<int>;                               // 降順（大）
using min_p_q = priority_queue<int, vector<int>, greater<int>>; // 昇順（小）

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int q;cin>>q;
    map<string,ll>mp;
    ll now_min = 0;
    while(q--){
        string s; cin >> s;
        if(mp[s]>=1)cout << mp[s] << "\n";
        else{
            now_min++;
            mp[s]+=now_min;
            cout << now_min << "\n";
        }
    }
    return 0;
}