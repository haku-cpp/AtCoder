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
    //「未来に必要な過去の情報は何か？」を言語化する
    ll n;cin>>n;
    vector<ll>l(n);
    rep1(i,n){
        ll a;cin>>a;
        a*=2;
        l[i]=a;
    }
    bool left = true;
    ll cnt = 0;
    ll max_cnt = -1;
    ll now_pos = 1;
    rep1(i,1LL<<n){
        now_pos = 1;
        cnt=0;
        rep1(j,n){
            ll next_pos = now_pos;
            ll k = (i / (1<<j))%2;
            if(k==1)next_pos+=l[j];//右
            else next_pos-=l[j];//左
            if((0<now_pos&&next_pos<0)||(now_pos<0&&0<next_pos))cnt++;
            now_pos = next_pos;
        }
        max_cnt = max(max_cnt,cnt);
    }
    cout << max_cnt << endl;
}