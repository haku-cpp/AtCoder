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

    int n,k;cin>>n>>k;
    vector<int>a(n),b(n),c(n),d(n);
    rep1(i,n)cin>>a[i];
    rep1(i,n)cin>>b[i];
    vector<int>p(n*n+1,0);
    int cnt1 = 0;
    rep1(i,n)rep1(j,n){
    cnt1++;
    p[cnt1]=a[i]+b[j];
    }
    rep1(i,n)cin>>c[i];
    rep1(i,n)cin>>d[i];
    vector<int>q(n*n+1,0);
    int cnt2 = 0;
    rep1(i,n)rep1(j,n){
        cnt2++;
        q[cnt2] = c[i]+d[j];
    }
    sort(q.begin()+1,q.end());
    //p[i]+q[j]==kならk-p[i]==q[j]
    rep2(i,n*n){
        int j = lower_bound(q.begin()+1,q.end(),k-p[i])-q.begin();
        if(k == p[i]+q[j]){
            cout << "Yes\n";
            return 0;
        }
    }
    cout << "No\n";
}