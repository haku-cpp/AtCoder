#include <bits/stdc++.h>
using namespace std;
#define rep(i, n) for(int i = 0; i < (n); ++i)
using ll = long long;
using p_q = priority_queue<int>;                               // 降順（大）
using min_p_q = priority_queue<int, vector<int>, greater<int>>; // 昇順（小）

int main() {
    cin.tie(nullptr);
    ios::sync_with_stdio(false);

    bool ans = false;
    int a,b;cin>>a>>b;
    for(int i = a; i <= b;i++)if(100 % i == 0)ans = true;
    cout << (ans?"Yes\n":"No\n");
}