#include <bits/stdc++.h>
using namespace std;
#define rep1(i, n) for(int i = 0; i < (n); ++i)
#define rep2(i, n) for(int i = 1; i <= (n); ++i)
using ll = long long;
using p_q = priority_queue<int>;                               // 降順（大）
using min_p_q = priority_queue<int, vector<int>, greater<int>>; // 昇順（小）

int main(){
    int n,d;cin>>n>>d;
    vector<int>x(n+1);
    rep2(i,n)cin>>x[i];
    vector<int>idx;
    rep2(i,n){
        bool ok = true;
        rep2(j,n){
            if(i==j)continue;
            if(abs(x[i]-x[j]) < d){
                ok = false;
                break;
            }
        }
        if(ok)idx.push_back(i);
    }
    cout << idx.size() << endl;;
    for(int x : idx)cout << x << " ";
}