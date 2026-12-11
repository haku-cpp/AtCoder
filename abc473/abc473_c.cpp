#include <bits/stdc++.h> 
using namespace std; 
#define rep(i, n) for (int i = 0; i < (n); ++i) 

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int n, k;cin >> n >> k;
    vector<int> a(k + 1, 0);
    rep(i, n) {
        int x;
        cin >> x;
        a[x]++;
    }
    int max_value = 0;
    for (int i = 1; i <= k; i++) {
        max_value = max(max_value, a[i]);
    }
    
    int ress = 0;
    for (int i = 1; i <= k; i++) {
        if (a[i] + 1 >= max_value) {
            ress++;
        }
    }
    
    cout << ress << endl;
}