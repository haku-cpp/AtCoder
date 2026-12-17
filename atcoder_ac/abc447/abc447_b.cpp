#include <bits/stdc++.h>
using namespace std;
#define rep(i, n) for(int i = 0; i < (n); ++i)

int main()
{
    string s; cin >> s;
    map<char,int>mp;
    for(char c : s)mp[c]++;
    int mx = 0;
    for(auto [c,cnt] : mp) mx = max(cnt,mx);
    for(char c : s)
    {
        if(mp[c] != mx)
        {
            cout << c;
        } 
    }
    cout << endl;
    return 0;
}  