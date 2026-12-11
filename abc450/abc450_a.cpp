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
 int N; cin >> N;
 for(int i = 0; i < N;i++)
 {
  if(i == N - 1)cout << 1 << endl;
  else cout << N  - i << ',';
 }
}