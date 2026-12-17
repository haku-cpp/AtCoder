#include <bits/stdc++.h>
using namespace std;
#define rep(i, n) for(int i = 0; i < (n); ++i)
using ll = long long;
using p_q = priority_queue<int>;                               // 降順（大）
using min_p_q = priority_queue<int, vector<int>, greater<int>>; // 昇順（小）

int main() {
    int t,n;cin>>t>>n;
    vector<int>l(n+1),r(n+1),s(t+1,0);
    for(int i = 1; i <= n;i++){
    cin>>l[i]>>r[i];
    s[l[i]]++;
    s[r[i]]--;
    }
    vector<int>ps(t+1);
    ps[0] = s[0];
    for(int i = 1; i <= t;i++)ps[i] = ps[i-1] + s[i];
    for(int i = 0; i < t;i++){
    cout << ps[i] << endl;
    }
}