#include <bits/stdc++.h>
using namespace std;

bool isHappy(int n){
    set<int>seen;
    while(n != 1 && !seen.contains(n)){
    seen.insert(n);
    int temp = n;
    int next = 0;//次の数
    while(temp > 0){
    int d = temp % 10;
    next += d * d;
    temp /= 10;
    }
    n = next;
    }
    return n == 1;
}

int main(){
    int n; cin >> n;
    cout << (isHappy(n) ? "Yes\n" : "No\n");
}