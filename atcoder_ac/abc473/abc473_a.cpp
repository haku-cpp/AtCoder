#include <bits/stdc++.h> 
using namespace std; 
#define rep(i, n) for (int i = 0; i < (n); ++i) 

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n; cin >> n;
    vector<int>a(n+1);
    for(int i = 1; i <= n;i++)cin>>a[i];
    int sum = 0;
    for(int i = n/2+1;i <= n;i++){
        sum += a[i];
    }
    cout << sum << endl;
}