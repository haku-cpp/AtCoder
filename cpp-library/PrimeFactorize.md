ー素因数分解ー
出典:https://qiita.com
・O(√N)
※数回分解したいとき & 10^14でもok

vector<pair<long long, long long>> prime_factorize(long long N) {
    vector<pair<long long, long long>> res;
    for (long long a = 2; a * a <= N; ++a) {
        if (N % a != 0) continue;
        long long ex = 0;
        while (N % a == 0) {
            ++ex;
            N /= a;
        }
        res.push_back({a, ex});
    }
    if (N != 1) res.push_back({N, 1});
    return res;
}

数,指数 {{2,2},{3,1}};
auto pf = prime_factorize(12);

使い方の例
for(auto [p,ex] : pf)

ー高速素因数分解・SPFー
出典:https://algo-logic.info
・前処理 O(N log log N) クエリ O(log N)
※10^6以下の数を10^5以下、大量に素因数分解したいとき

vector<int> smallest_prime_factors(int n) {
    vector<int> spf(n + 1);
    for (int i = 0; i <= n; i++) spf[i] = i;
    for (int i = 2; i * i <= n; i++) {
        if (spf[i] == i) {
            for (int j = i * i; j <= n; j += i) {
                if (spf[j] == j) spf[j] = i;
            }
        }
    }
    return spf;
}

vector<pair<int, int>> factolize(int x, const vector<int> &spf) {
    vector<pair<int, int>> res;
    while (x != 1) {
        int p = spf[x];
        int ex = 0;
        while (x % p == 0) {
            x /= p;
            ex++;
        }
        res.push_back({p, ex});
    }
    return res;
}

宣言 (ありえる最大数(10^6))
auto spf = smallest_prime_factors(1000009);

分解
auto pf = factolize(12,spf);