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

    //累積最大を使う
    int n;cin>>n;
    vector<int>a(n+1);
    rep2(i,n)cin>>a[i];
    int d;cin>>d;
    vector<int>front(n+1,0);
    rep2(i,n)front[i] = max(a[i],front[i-1]);
    vector<int>back(n+2,0);
    for(int i = n;i >= 1;i--)back[i] = max(a[i],back[i+1]);
    while(d--){
        int l,r;cin>>l>>r;l--;r++;
        cout << max(front[l],back[r]) << endl;
    }
}