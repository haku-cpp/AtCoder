#include <bits/stdc++.h>
using namespace std;
#define rep1(i, n) for(int i = 0; i < (n); ++i)
#define rep2(i, n) for(int i = 1; i <= (n); ++i)
using ll = long long;
using p_q = priority_queue<int>;                               // 降順（大）
using min_p_q = priority_queue<int, vector<int>, greater<int>>; // 昇順（小）

int main(){
    int i;cin>>i;
    int sum = 0;
        if(i%4!=0)sum+=365;
        else if(i%4==0&&i%100!=0)sum+=366;
        else if(i%100==0&&i%400!=0)sum+=365;
        else if(i%400==0)sum+=366;
    cout << sum << "\n";
}