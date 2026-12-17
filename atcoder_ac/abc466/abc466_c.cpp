#include <bits/stdc++.h>
using namespace std;
#define rep1(i, n) for(int i = 0; i < (n); ++i)
#define rep2(i, n) for(int i = 1; i <= (n); ++i)
using ll = long long;
using p_q = priority_queue<int>;                               // 降順（大）
using min_p_q = priority_queue<int, vector<int>, greater<int>>; // 昇順（小）

int main(){
    ll n;cin>>n;
    ll l = 1,r = 2,sum = 0;
    string s;
    while(r<=n){
        cout << "? " << l << " " << r << endl;
        cin>>s;
        if(s=="Yes"){
            r++;
        }else if(s=="No"){
            sum+=r-l-1;
            l++;
            if(l==r)r++;
        }
    }
    while(l<n){
        sum+=r-l-1;
        l++;
    }
    cout << "! " << sum << endl;
}