#include <bits/stdc++.h>
using namespace std;
#define rep(i, n) for(int i = 0; i < (n); ++i)

int main() {
    int r,x;cin>>r>>x;
    if(x==1)
    {
    if(r >= 1600 && r <= 2999) 
    {cout << "Yes\n";return 0; }
    else {cout << "No\n";return 0;}
    }
    else
    {
    if(r >= 1200 && r <= 2399){ cout << "Yes\n";return 0;}
    else {cout << "No\n";return 0;}
    }
}