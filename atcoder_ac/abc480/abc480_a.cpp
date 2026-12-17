#include <bits/stdc++.h>
using namespace std;
#define rep1(i, n) for(int i = 0; i < (n); ++i)
#define rep2(i, n) for(int i = 1; i <= (n); ++i)
using ll = long long;
using p_q = priority_queue<int>;                               // 降順（大）
using min_p_q = priority_queue<int, vector<int>, greater<int>>; // 昇順（小）

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    char s1,s2,s3,s4;cin>>s1>>s2>>s3>>s4;
    if((s1=='A'&&s3=='D') || (s1=='D'&&s3=='A') || (s1=='D'&&s2=='A' )||( s1=='A'&&s2=='D')|| (s3=='D'&&s4=='A') || (s2=='A'&&s4=='D')||( s2=='D'&&s4=='A' )|| (s3=='A'&&s4=='D'))cout << "Yes\n";
    else cout << "No\n";
}