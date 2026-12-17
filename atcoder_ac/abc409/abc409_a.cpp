#include <bits/stdc++.h>
using namespace std;
#define rep(i, n) for(int i = 0; i < (n); ++i)

int main() {

    int n;cin>>n;
    string t,a;cin>>t>>a;

    rep(i,n)
    {
        if(t[i] == 'o'&& a[i] == 'o')
        {
            cout << "Yes\n";
            return 0;
        }
    }
    cout << "No\n";
}