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
   int normalmoney = 10000;
   int takemoney = 10000;
   rep(i,n){
    int a,b;string s;
    cin >> a >> b >> s;
    if(s=="keep"){
        normalmoney -= b;
        takemoney -= b - (b - a);
    }
    else if(s=="take")
    {
        normalmoney -= b - (b - a);
        takemoney -= b - (b - a);
    }
   } 
   cout << takemoney - normalmoney << endl;
}