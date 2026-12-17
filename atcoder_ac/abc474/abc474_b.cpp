#include <bits/stdc++.h>
using namespace std;
#define rep(i, n) for(int i = 0; i < (n); ++i)

int main(){
    int n; cin >> n;
    int groups = (n + 9) / 10; 
    vector<vector<int>> p(groups);
    rep(i,n){
        int cnt = i / 10; 
        int x; cin >> x;
        p[cnt].push_back(x);
    }

    bool ans = true;
    for(int i = 0; i < groups; i++){
        for(int x : p[i]){
            int correct_group = (x - 1) / 10;
            if(correct_group != i){
                ans = false;
            }
        }
    }
    cout << (ans ? "Yes\n" : "No\n");
}