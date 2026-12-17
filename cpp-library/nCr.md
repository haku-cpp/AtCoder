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