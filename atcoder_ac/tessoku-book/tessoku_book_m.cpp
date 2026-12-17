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
    vector<int>a(n+2);
    rep2(i,n)cin>>a[i];
    //r[i]がi行目がどこまで進めたかということ。出力はsum += r[i]-i;
    vector<int>r(n+2);
    rep2(i,n-1){
        if(i==1)r[i]=1;
        else r[i] = r[i-1];
        //r[i]<nだとr[i]==nになったときにr[i]>nで範囲外になってエラーになるから条件はr[i]<n
        while(r[i]<n&&a[r[i]+1]-a[i]<=k)r[i]++;
    }
    ll sum = 0;
    rep2(i,n-1)sum+= r[i]-i;
    cout << sum << endl;
}