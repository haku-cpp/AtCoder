#include <bits/stdc++.h>
using namespace std;
#define rep(i, n) for(int i = 0; i < (n); ++i)
using ll = long long;
using p_q = priority_queue<int>;                               // 降順（大）
using min_p_q = priority_queue<int, vector<int>, greater<int>>; // 昇順（小）

int main() {
    int d,n;cin>>d>>n;
    vector<int>l(n+1),r(n+1),s(d+1);
    for(int i = 1; i <= n;i++){
        cin>>l[i]>>r[i];
        s[l[i]]++;
        s[r[i]+1]--;
    }
    vector<int>ps(d+1);
    ps[0] = 0;
    for(int i = 1; i <= d;i++){
    ps[i] = ps[i-1] + s[i];
    cout << ps[i] << endl;
    }
}