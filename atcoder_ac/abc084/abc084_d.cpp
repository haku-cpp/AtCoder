#include<bits/stdc++.h>
#include <fstream>
using namespace std;
#define rep(i, n) for (int i = 0; i < (n); ++i)


int main(){

    int max_size = 101010;
    vector<int>is_like(max_size,1);
    is_like[0] = 0; is_like[1] = 0;
    rep(i,max_size){
    if(!is_like[i])continue;
    for(int j = i * 2; j < max_size; j += i)is_like[j] = 0;
    }

    vector<int>a(max_size,0);
        rep(i,max_size){
            if(i % 2 == 0)continue;
            if(is_like[i] && is_like[(i+1)/2])a[i] = 1;
        }

    vector<int>s(max_size+1,0);
    rep(i,max_size)s[i+1] = s[i] + a[i];

    int q; cin >> q;
    rep(j,q){
        int l,r; cin >> l >> r;
        cout << s[r+1] - s[l] << endl;
    }
} 