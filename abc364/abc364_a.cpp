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

    int n; cin >> n;
    vector<string>s(n);
    for(auto &m : s)cin>>m;
    bool ans = true;
    string sa = "sweet";
    rep1(i,n-2)if(s[i]==sa && sa == s[i+1])ans=false;
    cout << (ans?"Yes\n":"No\n");
}