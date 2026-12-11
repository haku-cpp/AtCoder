#include <bits/stdc++.h>
using namespace std;

#define rep(i, n) for (int i = 0; i < (n); ++i)

int main() {
    int n;
    cin >> n;

    vector<int> a(n + 1);
    for (int i = 1; i <= n; i++) cin >> a[i];

    for (int i = 1; i <= n; i++) {
        int ans = -1;

        for (int j = i - 1; j >= 1; j--) {
            if (a[j] > a[i]) {
                ans = j;
                break;
            }
        }

        cout << ans << endl;
    }
}