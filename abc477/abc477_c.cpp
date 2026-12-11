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
    string s,t;cin>>s>>t;
    vector<int>t_pos;
    size_t pos = s.find(t, 0);
    while (pos != string::npos) {
        t_pos.push_back(pos);
        pos = s.find(t, pos + 1);
    }

    rep1(i, q){
        int l,r;cin>>l>>r;
        int start_target = l-1;
        int max_start = r-t.size();
        bool ans = false;
        int idx = lower_bound(t_pos.begin(), t_pos.end(), start_target) - t_pos.begin();
        
        if (idx < t_pos.size() && t_pos[idx] <= max_start) ans = true;
        cout << (ans?"Yes\n":"No\n");
    }
}