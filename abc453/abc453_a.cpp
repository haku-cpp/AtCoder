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
  string A = "";
 int N; cin >> N;
 string S; cin >> S;
 bool ok = false;
 for(int i = 0; i < N; i++)
 {
  if(S[i] != 'o')ok = true;
  if(ok) A += S[i];
 }
 if(!ok) cout << endl;
 else cout << A << endl;
}