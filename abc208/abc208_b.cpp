#include <bits/stdc++.h>
using namespace std;
#define rep(i, n) for(int i = 0; i < (n); ++i)
using ll = long long;

int solve(int n){
    if(n==1)return 1;
    return n * solve(n-1);
}

int main() {
int cnt = 0;
int p;cin>>p;
int money[11];
for(int i = 1; i <= 10;i++){
money[i] = solve(i);
}
for(int i = 10;i >= 1;i--){
    cnt += p / money[i];
    p = p % money[i];
}
cout << cnt << endl;
}