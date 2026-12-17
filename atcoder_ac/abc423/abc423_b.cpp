#include <bits/stdc++.h>
using namespace std;
#define rep(i, n) for(int i = 0; i < (n); ++i)

int main(){
int n; cin >> n;
vector<int>l(n);
vector<int>idx_1;
rep(i,n){
cin>>l[i];
if(l[i] == 1)idx_1.push_back(i);
}
if(idx_1.empty()){
    cout << 0 << endl;
    return 0; 
}
int second = idx_1[idx_1.size()-1];
cout << second - idx_1[0] << endl;
}
