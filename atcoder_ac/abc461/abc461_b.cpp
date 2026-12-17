#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
#include <queue>
#include <stack>
#include <map>
#include <set>
#include <cmath>
#include <cstdio>
#include <cassert>
#include <numeric>
#include <iomanip>
using namespace std;
#define rep(i, n) for (int i = 0; i < (n); ++i)

int main()
{
    int n;cin>>n;
    vector<int>a(n+1),b(n+1);
    for(int i = 1;i<=n;i++)cin >> a[i];
    for(int i = 1;i<=n;i++)cin >> b[i];
    for(int i =1;i<=n;i++)
    {
        if(b[a[i]] != i)
        {
            cout << "No\n";
            return 0;
        }
    }
    cout << "Yes\n";
}