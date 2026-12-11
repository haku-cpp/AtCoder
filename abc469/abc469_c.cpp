#include <bits/stdc++.h> 
using namespace std; 
#define rep(i, n) for (int i = 0; i < (n); ++i) 

int main(){
int n;string s; cin >>n>>s;
vector<int>b;
rep(i,n)if(s[i] == 'x')b.push_back(i+1);
int m = b.size();
rep(k,n){
    if(k >= m){
        cout << n << '\n';
    }
    else{
        cout << b[k] << '\n'; 
    }
}
}