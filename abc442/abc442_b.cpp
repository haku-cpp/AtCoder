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
    int q;cin>>q;
    int NowVolume = 0;
    bool playback = false;
    rep(i,q){
    int a;cin>>a;
    if(a == 1){// 1なら
        NowVolume++;
    }
    else if(a == 2){ //2なら
        if(NowVolume >= 1)NowVolume--;
    }
    else if(a == 3){//3なら
        playback = !playback;
     } 
         if(NowVolume >= 3 && playback){
        cout << "Yes\n";
    }
    else{
        cout << "No\n";
    }
    }
}