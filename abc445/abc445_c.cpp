#include <bits/stdc++.h>
using namespace std;

int main(){
    long long n;cin>> n;
    vector<long long>a(n+1),dp(n+1,-1);
    for(int i = 1; i <= n;i++)cin>>a[i];
    for(int i = n; i >= 1; i--){
        if(i==a[i])dp[i]=i;
        else dp[i]=dp[a[i]];
    }
    for(int i = 1; i <= n;i++)cout << dp[i] << " ";
}