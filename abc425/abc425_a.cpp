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
    int sum = 0;
    for(int i = 1; i <= n;i++)
    {
        sum += pow(-1,i) * i * i * i;
    }
    cout << sum << endl;
}