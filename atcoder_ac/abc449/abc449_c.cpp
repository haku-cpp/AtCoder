#include <bits/stdc++.h>
using namespace std;

#define endl char(10)
#define rep1(i, n) for(int i = 0; i < (n); ++i)
#define rep2(i, n) for(int i = 1; i <= (n); ++i)
using ll = long long;
using p_q = priority_queue<int>;                               // 降順（大）
using min_p_q = priority_queue<int, vector<int>, greater<int>>; // 昇順（小）

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    ll n,l,r;cin>>n>>l>>r;
    string a; cin >> a;
    string s = "1";//ダミー
    vector<ll>contains(26,0);//ハッシュ
    s += a;
    ll cnt = 0;
    // L <= j-i <= R で i が一つ決まると [L+i <= j]から[j <= R+i]
    for(ll i = l+1; i <= r+1;i++)contains[s[i]-'a']++;
    cnt+=contains[s[1]-'a'];
    for(ll i = 2; i <= n;i++){
        ll no = l+i-1,go = r+i;
        if(no<=n)contains[s[no]-'a']--;
        if(go<=n)contains[s[go]-'a']++;
        cnt+=contains[s[i]-'a'];
    }
    cout << cnt << endl;
}