#include<bits/stdc++.h>
#include <fstream>
using namespace std;
#define rep(i, n) for (int i = 0; i < (n); ++i)

int main(){
    string s; cin >> s;
    char a = s[0],b = s[1],c = s[2];
    set<char>au;au.insert(a);au.insert(b);au.insert(c);
    if(au.contains('A') && au.contains('B') && au.contains('C')){
        cout << "Yes\n";
    }
    else{
        cout << "No\n";
    }
} 