#include <bits/stdc++.h>
using namespace std;
#define rep(i, n) for(int i = 0; i < (n); ++i)
using ll = long long;
using p_q = priority_queue<int>;                               // 降順（大）
using min_p_q = priority_queue<int, vector<int>, greater<int>>; // 昇順（小）

int main() {
    string n;cin>>n;
    int sum = 0;
    for(int i = 0; i < n.size();i++){
        int kurai = (1 << n.size()-1-i);
        int kazu;
        if(n[i] == '0')kazu = 0;
        else kazu = 1;
        sum += kazu * kurai;
    }
    cout << sum << endl;
}