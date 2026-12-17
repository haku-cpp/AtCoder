ーセグメント木 (segtree)ー
・添え字は 0-indexed
・区間は半開区間（l, r）l以上r未満
・1-indexed の閉区間 （L, R） が来たら、seg.prod(L-1, R)

---区間最小値(RMQ)---
using S = ll;
S op(S a, S b) { return min(a, b); }
S e() { return INF; }

---区間最大値(RMQ)---
using S = ll;
S op(S a, S b) { return max(a, b); }
S e() { return -INF; }

---区間和(RSQ) ---
using S = ll;
S op(S a, S b) { return a + b; }
S e() { return 0; }

- - - - - - - - - - - - - - - - - - - - - - - - -

長さ n で初期化
segtree<S, op, e> seg(n);

vector型(v)で初期化
segtree<S, op, e> seg(v);

p 番目を x に変更
seg.set(p, x);

p 番目の値を取得
ll val = seg.get(p);

（l, r）の目的（最小、最大、累積和）を取得
ll ans = seg.prod(l, r);

全区間の目的（最小、最大、累積和）を取得
ll all = seg.all_prod();