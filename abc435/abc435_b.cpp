#include <bits/stdc++.h> 
using namespace std; 
#define rep(i, n) for (int i = 0; i < (n); ++i) 

int main(){ 
int n; cin >> n;
vector<int>a(n);rep(i,n)cin>>a[i];
int cnt = 0;
for(int l = 0; l < n;l++){
    int sum = 0;
    int r;
    for(r = l; r < n;r++){
    sum += a[r];
    bool ans = false;//全てが約数ではない前提
    for(int i = l; i <= r;i++){
    if(sum % a[i] == 0){//約数が見つかったら
    ans = true;
    }
    }
    if(!ans)cnt++;
}
}
cout << cnt << endl;
}