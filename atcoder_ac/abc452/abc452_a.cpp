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

int main()
{
int M,D; cin >> M >> D;

if( M == 1 && D == 7 || M == 3 && D == 3 || M == 5 && D == 5 || M == 7 && D == 7 || M == 9 && D == 9) cout << "Yes" << endl;
  else cout << "No" << endl;

}