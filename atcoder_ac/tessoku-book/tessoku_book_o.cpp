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

    int n;cin>>n;
    vector<int>a(n),t;
    rep1(i,n){
        cin>>a[i];
        t.push_back(a[i]);
    }
    //二分探索するからsort
    sort(t.begin(),t.end());
    //重複なくす
    t.erase(unique(t.begin(),t.end()),t.end());
    rep1(i,n){
        int idx = lower_bound(t.begin(),t.end(),a[i])-t.begin();
        cout << idx+1 << " ";
    }
}