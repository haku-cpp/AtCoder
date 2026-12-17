#include<bits/stdc++.h>
#include <fstream>
using namespace std;
#define rep(i, n) for (int i = 0; i < (n); ++i)

int main(){
    int n; cin >> n;
    string s; cin >> s;
    int sum = 0;
    for(int i = 0; i < n - 2; i++){
        if(s[i] == '#' && s[i+2] == '#' && s[i+1] == '.'){
            sum++;
        }
    }
    cout << sum << endl;
} 