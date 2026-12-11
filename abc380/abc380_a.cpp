#include<bits/stdc++.h>
#include <fstream>
using namespace std;
#define rep(i, n) for (int i = 0; i < (n); ++i)

int main(){
    int n; cin >> n;
    string to = to_string(n);
    vector<int>s;
    for(int i = 0; i < to.size();i++){
        to[i] -= '0';
        s.push_back(to[i]);
    }
    sort(s.begin(),s.end());
    if(s[0] == 1 && s[1] == 2 && s[2] == 2 && s[3] == 3 && s[4] == 3 && s[5] == 3){
        cout << "Yes\n";
    } else cout << "No\n";
}