#include<bits/stdc++.h>
#include <fstream>
using namespace std;
#define rep(i, n) for (int i = 0; i < (n); ++i)

int main(){
    int sum = 0;
    for(int i = 1; i <= 12;i++){
        string s;cin>>s;
        int size = int(s.size());
        if(i == size)sum++;
    }
    cout << sum << endl;
} 