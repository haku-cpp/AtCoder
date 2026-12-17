#include<bits/stdc++.h>
#include <fstream>
using namespace std;
#define rep(i, n) for (int i = 0; i < (n); ++i)

int main(){
    int n; cin >> n;
    string s = to_string(n);
    int a = s[0] - '0';
    int b = s[1] - '0';
    int c = s[2] - '0';
    cout << b << c << a << " " << c << a << b << endl;
}