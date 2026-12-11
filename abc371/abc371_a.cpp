#include <bits/stdc++.h> 
using namespace std; 
#define rep(i, n) for (int i = 0; i < (n); ++i) 

int main() {
    char a,b,c;cin>>a>>b>>c;
    map<char,int>mp;
    mp[(a == '<' ? 'B':'A')]++;
    mp[(b == '<' ? 'C':'A')]++;
    mp[(c == '<' ? 'C':'B')]++;
    for(auto [x,y] : mp){
        if(y == 1){
            cout << x << endl;
            return 0;
        }
    }
}