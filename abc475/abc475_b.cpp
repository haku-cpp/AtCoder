#include <bits/stdc++.h>
using namespace std;
#define rep(i, n) for(int i = 0; i < (n); ++i)

int main(){

    cin.tie(nullptr);
    ios::sync_with_stdio(false);

    int n; cin >> n;
    vector<int>a(n);
    int a100 = 0;
    int a10 = 0;
    int a1 = 0;
    for(int i = 0; i < n;i++){
        int money = 0;
        cin>>a[i];
        while(money < a[i]){
            money += 1000;
        }
        int rest = money - a[i];
        a100 += rest / 100;
        a10 += (rest % 100) /10;
        a1 += rest % 10;
    }
    cout << a1 << " "<< a10 << " "<< a100 << endl;
}