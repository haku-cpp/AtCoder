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
    int n;cin>>n;
    vector<int>a(n);
    rep(i,n)cin>>a[i];
    for(int i = 0; i < n-2;i++){
        for(int j = i + 1;  j< n-1;j++){
            for(int k = j + 1; k < n;k++){
                if(a[i]+a[j]+a[k] == 1000)ans = true;
            }
        }
    }
    cout << (ans?"Yes\n":"No\n");
}