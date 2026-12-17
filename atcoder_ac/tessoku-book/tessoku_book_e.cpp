#include <bits/stdc++.h>
using namespace std;
#define rep(i, n) for(int i = 0; i < (n); ++i)
using ll = long long;
using p_q = priority_queue<int>;                               // 降順（大）
using min_p_q = priority_queue<int, vector<int>, greater<int>>; // 昇順（小）

int main() {
    int n,k;cin>>n>>k;
    int res = 0;
    for(int red = 1; red <= n;red++){
        for(int blue = 1; blue <= n;blue++){
        int white = k - (red + blue);
        if(white >= 1 && white <= n)res++;
        }
    }
    cout << res << endl;
}