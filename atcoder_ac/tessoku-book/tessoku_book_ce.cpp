#include <bits/stdc++.h>
using namespace std;
#define rep(i, n) for(int i = 0; i < (n); ++i)
using ll = long long;
using p_q = priority_queue<int>;                               // 降順（大）
using min_p_q = priority_queue<int, vector<int>, greater<int>>; // 昇順（小）

int main() {
    int n;cin>>n;
    vector<int>a(n+1);//外れはサイズから1の数を引くだけ!
    for(int i = 1; i <= n;i++)cin>>a[i];
    int q;cin>>q;
    vector<int>l(q+1),r(q+1);
    for(int i = 1; i <= q;i++)cin>>l[i]>>r[i];
    vector<int>s(n+1);
    s[0] = 0;
    for(int i = 1; i <= n;i++)s[i] = s[i-1] + a[i];
    for(int i = 1; i <= q;i++){
        //あたりの数
        int ok = s[r[i]] - s[l[i]-1];
        //はずれの数
        int no = r[i]-l[i]-ok+1;
        if(ok > no)cout << "win\n";
        else if(ok == no)cout << "draw\n";
        else if(no > ok)cout << "lose\n";
    }
}