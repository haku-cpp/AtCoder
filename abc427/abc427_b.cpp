#include <bits/stdc++.h> 
using namespace std; 
#define rep(i, n) for (int i = 0; i < (n); ++i) 

int solve(int a){
    int b = 0;
while(a > 0){
    b += a % 10;
    a /= 10;
}
return b;
}

int main(){
    int n;cin>>n;
    vector<int>a(n+1,0);
    a[0] = 1;
    for(int i = 1; i <= n;i++){
    int sum = 0;
    for(int j = 0; j < i;j++){
    sum += solve(a[j]);
    }
    a[i] = sum;
    }
    cout << a[n] << endl;
}