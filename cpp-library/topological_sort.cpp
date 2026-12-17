ーートポロジカルソートーー
出典: https://algo-logic.info/topological-sort/
※計算量: O(V + E)
※0-indexed

vector<int> topo_sort(const vector<vector<int>>& G) {
    int n = (int)G.size();
    vector<int> deg(n, 0);
    for (int u = 0; u < n; ++u) {
        for (int v : G[u]) {
            deg[v]++;
        }
    }

    queue<int> q;
    for (int i = 0; i < n; ++i) {
        if (deg[i] == 0) q.push(i);
    }

    vector<int> res;
    while (!q.empty()) {
        int u = q.front();
        q.pop();
        res.push_back(u);
        for (int v : G[u]) {
            deg[v]--;
            if (deg[v] == 0) {
                q.push(v);
            }
        }
    }
    return res; // res.size() < n なら閉路（ループ）あり
}

宣言
vector<vector<int>> G(n); // 0-indexedで有向辺 u -> v を push_back
auto order = topo_sort(G);

判定（閉路チェック）
if ((int)order.size() < n) {
    // 閉路あり（トポロジカルソート不可）
}
