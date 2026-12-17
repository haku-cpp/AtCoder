#include<bits/stdc++.h>
#include <fstream>
using namespace std;
#define rep(i, n) for (int i = 0; i < (n); ++i)

int main(){
    int n,d; cin >> n >> d;
    string s; cin >> s;
    int sum = 0;
    rep(i,n)if(s[i] == '.')sum++;
    cout << sum + d << endl;
}
    