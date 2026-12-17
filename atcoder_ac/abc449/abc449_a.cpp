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
double d; cin >> d;
d /= 2;
double pi = acos(-1);
cout << fixed << setprecision(20);
cout << pi * d * d << endl;
}