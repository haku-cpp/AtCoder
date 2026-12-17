#include <bits/stdc++.h>
using namespace std;
#define rep(i, n) for(int i = 0; i < (n); ++i)
using ll = long long;
using p_q = priority_queue<int>;                               // 降順（大）
using min_p_q = priority_queue<int, vector<int>, greater<int>>; // 昇順（小）

int main() {
    int n,q;cin>>n>>q;
    vector<int>a(n+1);for(int i = 1; i <= n;i++)cin >>a[i];
    vector<int>l(q),r(q);for(int i = 1; i <= q;i++)cin>>l[i]>>r[i];
    vector<int>s(n+1);
    s[0] = 0;
    for(int i = 1; i <= n;i++)s[i] = s[i-1] + a[i];
    for(int i = 1; i <= q;i++){
    cout << s[r[i]] - s[l[i]-1] << endl;
    }
}