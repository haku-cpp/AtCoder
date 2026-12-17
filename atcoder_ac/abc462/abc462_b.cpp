#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
#define rep(i, n) for (int i = 0; i < (n); ++i)

int main()
{
    int n; cin >> n;
    vector<vector<int>> Ksan(n); 

    rep(i, n)
    {
        int k; cin >> k;
        rep(j, k)
        {
            int l; cin >> l;
            Ksan[l - 1].push_back(i + 1);
        }
    }

    rep(i, n)
    {
        sort(Ksan[i].begin(), Ksan[i].end());
    }

    rep(i, n)
    { 
        cout << Ksan[i].size();

        for (int val : Ksan[i])
        {
            cout << " " << val;
        }
        cout << "\n";
    }
    
}