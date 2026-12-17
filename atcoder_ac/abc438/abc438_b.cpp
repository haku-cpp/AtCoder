#include <bits/stdc++.h> 
using namespace std; 
#define rep(i, n) for (int i = 0; i < (n); ++i) 

int main(){ 
    int n, m;cin >> n >> m; 
    string s, t; cin >> s >> t; 
    int ans = 2e9;     
    for(int i = 0; i <= n - m; i++){ 
        int cnt = 0; 
        for(int j = 0; j < m; j++){ 
            int s_val = s[i + j] - '0'; 
            int t_val = t[j] - '0';
            cnt += (s_val - t_val + 10) % 10; 
        } 
        ans = min(ans, cnt); 
    } 
    cout << ans << endl; 
}