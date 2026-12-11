#include <bits/stdc++.h>
using namespace std;
#define rep1(i, n) for(int i = 0; i < (n); ++i)
#define rep2(i, n) for(int i = 1; i <= (n); ++i)
using ll = long long;
using p_q = priority_queue<int>;                               // 降順（大）
using min_p_q = priority_queue<int, vector<int>, greater<int>>; // 昇順（小）

int main(){
    int a,b,c;cin>>a>>b>>c;
    bool ans = false;
    if(b<c){
        if((a<b&&a<=c)||(b<a&&c<=a))ans=true;
    }
    else if(c<=a&&a<b)ans=true;
    cout << (ans?"Yes\n":"No\n");
}