#include <bits/stdc++.h>
using namespace std;

#define rep(i, n) for(int i = 0; i < (n); ++i)

int main() {
    cin.tie(nullptr);
    ios::sync_with_stdio(false);

    long long n,s,l;cin>>n>> s>>l;
    vector<long long>dist(n + 1, 0);
    for(int i = 1; i <= n - 1; i++){
        long long a;
        cin>>a;
        dist[i+1] = dist[i] + a;
    }

    int ans = 1;
    for(int left = 1; left <= s;left++) {
        for(int right = s; right <= n;right++) {
            long long d_left = dist[s] - dist[left];
            long long d_right = dist[right] - dist[s];
            long long cost = d_left + d_right + min(d_left, d_right);
            if(cost <= l)ans = max(ans, right - left + 1);
        }
    }

    cout << ans << '\n';
}