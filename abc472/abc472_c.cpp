#include <bits/stdc++.h> 
using namespace std; 
#define rep(i, n) for (int i = 0; i < (n); ++i) 

int main(){
long long  n,m,k; cin >> n >> m >> k;
vector<long long>a(n+1);for(long long i = 1; i <= n;i++)cin>>a[i];

vector<long long>s(n+1,0);
vector<string>ans;

for(long long i = 1; i <= n;i++){
long long start = max(i-m,0LL);
long long total = (s[i-1] - s[start]) + a[i];
if(total <= k){
    ans.push_back("Yes");
    s[i] = s[i-1] + a[i];
}
else{
    ans.push_back("No");
    s[i] = s[i-1];
}
}
for(int i = 0; i < n;i++){
    cout << ans[i] << endl;
}
return 0;
}