#include <bits/stdc++.h> 
using namespace std; 
#define rep(i, n) for (int i = 0; i < (n); ++i) 

int main(){
    int n; cin >> n;
    vector<int>l(n);
    rep(i,n)cin>>l[i];
    vector<int>width(n+1,0);
    for(int i = 0; i < n;i++){
        width[i+1] = l[i] + width[i];
    }
    int min_width = 2e9;
    for(int i = n-1; i >= 0;i--){
    int left = width[i+1];
    int right = width[n] - left;
    min_width = min(min_width,abs(left - right));
    }
    cout << min_width << endl;
    return 0;
}