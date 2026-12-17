#include <bits/stdc++.h> 
using namespace std; 
#define rep(i, n) for (int i = 0; i < (n); ++i) 

int main(){ 
int n; cin >> n;vector<vector<int>>a(n,vector<int>(n,0));
    int r = 0,c = (n-1) / 2, k = 1;
    a[r][c] = k;
for(int i = 0; i < n * n -1; i++){

    if(a[(r-1+n)%n][(c+1)%n] == 0){
        k++;
       a[(r-1+n)%n][(c+1)%n] = k;
       r = (r-1+n)%n , c = (c+1)%n;
    }
    else{
        k++;
        a[(r+1)%n][c] = k;
       r = (r+1)%n;
    }
}
rep(i,n){
    rep(j,n){
        cout << a[i][j] << " ";
    }
cout << '\n';
}
}