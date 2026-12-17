#include<bits/stdc++.h>
#include <fstream>
using namespace std;
#define rep(i, n) for (int i = 0; i < (n); ++i)

int main(){
    int n; string s; cin >> n >> s;
    bool ok1 = true;bool ok2 = true;
    for(int i = 0; i < n/2;i++){
        if(s[i] != '1') ok1 = false;
    }
    for(int i = n/2+1; i < n;i++){
        if(s[i] != '2') ok2 = false;
    }
    if(n % 2 == 1 && s[n/2] == '/' && ok1 && ok2){
        cout << "Yes\n";
    }
    else cout << "No\n";
}