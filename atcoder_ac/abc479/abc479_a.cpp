#include <bits/stdc++.h>
using namespace std;
#define rep1(i, n) for(int i = 0; i < (n); ++i)
#define rep2(i, n) for(int i = 1; i <= (n); ++i)
using ll = long long;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;cin>>n;
    vector<int>a(n+1);
    rep2(i,n)cin>>a[i];
    int sum = 0;
    for(int i = 1; i <= n;i++)if(i%2==1)sum+=a[i];
    cout << sum << "\n";
}