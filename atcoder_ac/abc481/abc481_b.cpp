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
    vector<ll>a(n);rep1(i,n)cin>>a[i];
    ll sum = 0;
    rep1(i,n-1){
        if(a[i]==k)sum++;
        if((a[i]<k && k<a[i+1]) || (a[i]>k && k>a[i+1]))sum++;
    }
    if(a[n-1]==k)sum++;
    cout << sum << "\n";
}