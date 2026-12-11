#include <bits/stdc++.h> 
using namespace std; 
#define rep(i, n) for (int i = 0; i < (n); ++i) 

int solve(int n){
    int cnt = 0;
    int temp = n;
    while(temp > 0){
        temp /= 10;
        cnt++;
    }
    return cnt;
}

int main(){ 
    int n; cin >> n;
    int size = solve(n);
    vector<int>a;
    while(n > 0){
        int ai;
        ai = n % 10;
        n /= 10;
        a.push_back(ai);
    }
    int min_value = 2e9;
    int k = 0;
    for(int i = 0; i < size;i++){
        if(a[i] > 0 && min_value > a[i]){
            min_value = a[i];
            k = i;
        }
    }
    cout << a[k];
    a.erase(a.begin() + k);
    sort(a.begin(),a.end());
    for(int i = 0; i < size - 1; i++){
        cout << a[i];
    }
    return 0;
}