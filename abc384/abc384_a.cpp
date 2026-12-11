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
#include <fstream>
using namespace std;
#define rep(i, n) for (int i = 0; i < (n); ++i)

int main(){
 int n; cin >> n;
 char c1,c2;cin>>c1>>c2;
 string s;cin >> s;
 for(int i = 0 ; i < s.size() ;i++){
 if(s[i] != c1){
    s[i] = c2;
 }
 }
 for(char c : s) cout << c;
 cout << endl;
 return 0;
}