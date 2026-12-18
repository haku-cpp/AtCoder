ー三分探索(実数)ー
・計算量: 評価関数がO(T)なら、O(T × ループ回数の(100))
※2.4*10^-18の精度

評価関数を作る。(xを選んだら合計いくつか?)そして↓

double l = -1e9, r = 1e9;
for (int i = 0; i < 100;i++) {
    double m1 = (2.0 * l + r) / 3.0;
    double m2 = (l + 2.0 * r) / 3.0;
    //上に凸(最大値)を求めるときは > に変える
    if (f(m1) < f(m2)) {
        r = m2;
    } else {
        l = m1;
    }
}

double ans_x = (l + r) / 2.0;
cout << fixed << setprecision(12) << f(ans_x) << endl; //x自体が答えなら ans_x


ー三分探索(整数)ー
・計算量:評価関数がO(T)なら、O(T log(r - l))

ll l = -1e9, r = 1e9;
while (r - l > 2) {
    ll m1 = l + (r - l) / 3;
    ll m2 = r - (r - l) / 3;
    //上に凸(最大値)を求めるときは > に変える
    if (f(m1) < f(m2)) { 
        r = m2;
    } else {
        l = m1;
    }
}

最大3つの候補を確定
ll ans_x = l;
ll min_val = f(l);
for (ll x = l + 1; x <= r;x++) {
    ll val = f(x);
    //上に凸(最大値)を求めるときは > に変える
    if (val < min_val) {
        min_val = val;
        ans_x = x;
    }
}
cout << min_val << endl; //x自体が答えなら ans_x
