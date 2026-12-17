#include <bits/stdc++.h>
using namespace std;
#define rep1(i, n) for(int i = 0; i < (n); ++i)
using ll = long long;
int main()
{
     //行で何個あるか、列で何個あるかを判定。ある場所を配列2つで持つ
     //upper-1 - lower-1で二分探索
     ll h,w,n,q;cin>>h>>w>>n>>q;
     vector<ll>tate;
     vector<ll>yoko;
     rep1(i,n){
       ll c,r;cin>>c>>r;
       yoko.push_back(c);
       tate.push_back(r);
     }
     sort(yoko.begin(),yoko.end());
     sort(tate.begin(),tate.end());
     while(q--){
       ll t;cin>>t;
       if(t==1){
         ll u,d;cin>>u>>d;
         ll left = lower_bound(yoko.begin(),yoko.end(),u) - yoko.begin();
         left--;
         ll right = upper_bound(yoko.begin(),yoko.end(),d) - yoko.begin();
         right--;
         cout << right - left << "\n";
       }else{
        ll l,r;cin>>l>>r;
         ll left = lower_bound(tate.begin(),tate.end(),l) - tate.begin();
         left--;
         ll right = upper_bound(tate.begin(),tate.end(),r) - tate.begin();
         right--;
         cout << right - left << "\n";
       }
     }
}  