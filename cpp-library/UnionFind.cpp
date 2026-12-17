ーUnion-Find (dsu)ー
・頂点番号は0-idx

宣言（頂点数 n）
dsu uf(n);

辺を追加（a と b をつなぐ）
uf.merge(a, b);

同じグループか判定（true / false）
if (uf.same(a, b)) {

}

a が属するグループのサイズ（要素数）
ll sz = uf.size(a);

a が属するグループのリーダーを取得
ll r = uf.leader(a);

全グループを vector<vector<int>> で取得
auto groups = uf.groups();