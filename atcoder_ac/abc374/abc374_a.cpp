#include<bits/stdc++.h>
#include <fstream>
using namespace std;
#define rep(i, n) for (int i = 0; i < (n); ++i)

int main(){
    string s; cin >> s;
    int size = int(s.size()-1);
    if(s[size] == 'n' && s[size-1] == 'a' && s[size-2] == 's'){
        cout << "Yes\n";
        return 0;
    }
    cout << "No\n";
} 