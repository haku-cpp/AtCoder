#include <bits/stdc++.h>
using namespace std;
#define rep1(i, n) for(int i = 0; i < (n); ++i)
#define rep2(i, n) for(int i = 1; i <= (n); ++i)
using ll = long long;
using p_q = priority_queue<int>;                               // 降順（大）
using min_p_q = priority_queue<int, vector<int>, greater<int>>; // 昇順（小）

int n,x;
vector<int>a;

int solve(){
    int left = 1,right = n;
    while(left <= right){
        int mid = (left+right)/2;
        if(a[mid]==x)return mid;
        if(a[mid]<x)left = mid+1;
        if(x<a[mid])right = mid-1;
    }
    return -1;
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin>>n>>x;
    a.resize(n+1);
    rep2(i,n)cin>>a[i];
    cout << solve() << endl;
}