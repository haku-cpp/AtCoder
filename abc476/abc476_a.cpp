#include <bits/stdc++.h>
using namespace std;
#define rep(i, n) for(int i = 0; i < (n); ++i)
using ll = long long;

int main(){
    string s; cin >> s;
    int size = s.size() - 1;
    if(s[size] == 'e')cout << s << 'r' << endl;
    else cout << s << "er" << endl;
}
