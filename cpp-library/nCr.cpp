ーnCrー
出典:https://hatenablog.com
N <= 60程度まで対応
※計算量:前計算 O(N^2),クエリ O(1)

vector<vector<long long>> make_comb(int max_n) {
    vector<vector<long long>> c(max_n + 1, vector<long long>(max_n + 1, 0));
    for (int i = 0; i <= max_n; ++i) {
        c[i][0] = 1;
        c[i][i] = 1;
    }
    for (int i = 1; i <= max_n; ++i) {
        for (int j = 1; j < i; ++j) {
            c[i][j] = c[i - 1][j - 1] + c[i - 1][j];
        }
    }
    return c;
}

宣言
auto c = make_comb(60); 

計算
c[n][r]


ー高速nCr（階乗・逆元）ー
出典: https://drken1215.hatenablog.com/entry/2018/06/08/210000
N <= 5 * 10^5 程度まで対応（mod）
※計算量: 前計算 O(N), クエリ O(1)

const int MAX = 510000;
const int MOD = 998244353; // 問題文に合わせて 1000000007 などに変える
long long fac[MAX], finv[MAX], inv[MAX];

void COMinit() {
    fac[0] = fac[1] = 1;
    finv[0] = finv[1] = 1;
    inv[1] = 1;
    for (int i = 2; i < MAX; i++) {
        fac[i] = fac[i - 1] * i % MOD;
        inv[i] = MOD - inv[MOD % i] * (MOD / i) % MOD;
        finv[i] = finv[i - 1] * inv[i] % MOD;
    }
}

long long COM(int n, int k) {
    if (n < k) return 0;
    if (n < 0 || k < 0) return 0;
    return fac[n] * (finv[k] * finv[n - k] % MOD) % MOD;
}

前処理（mainの最初に1回呼ぶ）
COMinit();

計算
COM(n, r)
