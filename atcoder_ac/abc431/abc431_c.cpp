#include <bits/stdc++.h>
using namespace std;
#define rep1(i, n) for(ll i = 0; i < (n); i++)
#define rep2(i, n) for(ll i = 1; i <= (n);i++)
#define all(v) v.begin(), v.end()
#define rall(v) v.rbegin(), v.rend()
using ll = long long;

int main()
{
 ll n,m,k;cin>>n>>m>>k;
 vector<ll>h(n);rep1(i,n)cin>>h[i];
 vector<ll>b(m);rep1(i,m)cin>>b[i];
 sort(rall(h));
 sort(rall(b));
 ll x,sum; x = sum = 0;
 rep1(i,m){
     while(i<n&&h[x]>b[i])x++;
     if(x<n){
         x++;
         sum++;
     }
 }
 cout << (sum>=k?"Yes\n":"No\n");
}  