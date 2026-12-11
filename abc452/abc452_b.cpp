#include <bits/stdc++.h>
using namespace std;
#define rep(i, n) for(int i = 0; i < (n); ++i)

int main()
{
  const int di[] = {-1,1,0,0};//上下 
  const int dj [] = {0,0,1,-1};//右左
  
    int h,w;cin>>h>>w;
    rep(i,h)
    {
        rep(j,w)
        {
        int cnt = 0;
            rep(v,4)
            {
            int ni = i + di[v];
            int nj = j + dj[v];
            if(ni >= 0 && ni < h && nj >= 0 & nj < w)cnt++;
            else continue;
            }
        if(cnt == 4) cout << '.';
        else cout << '#';
        }
    cout << endl;
    }
}  