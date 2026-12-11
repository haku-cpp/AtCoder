#include <bits/stdc++.h>
using namespace std;
using ll = long long;
#define endl char(10)
#define rep1(i, n) for(ll i = 0; i < (n); ++i)
#define rep2(i, n) for(ll i = 1; i <= (n); ++i)

class UnionFind {
public:
	int par[300009]; 
	int siz[300009];

	void init(int N) {
		for (int i = 1; i <= N; i++) par[i] = -1;
		for (int i = 1; i <= N; i++) siz[i] = 1;
	}

	int root(int x) {
		while (true) {
			if (par[x] == -1) break;
			x = par[x]; 
		}
		return x;
	}

	void unite(int u, int v) {
		int RootU = root(u);
		int RootV = root(v);
		if (RootU == RootV) return; 
		if (siz[RootU] < siz[RootV]) {
			par[RootU] = RootV;
			siz[RootV] = siz[RootU] + siz[RootV];
		}
		else {
			par[RootV] = RootU;
			siz[RootU] = siz[RootU] + siz[RootV];
		}
	}

	bool same(int u, int v) {
		if (root(u) == root(v)) return true;
		return false;
	}
};

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    ll n; cin >> n;
    UnionFind uf;
    uf.init(n);

    rep1(i, n - 1){
        ll u, v; cin >> u >> v;
        if(u == 1 || v == 1) continue;
        uf.unite(u, v);
    }
    int max_sub = 0;
    for(int i = 2; i <= n; i++){
        max_sub = max(max_sub, uf.siz[uf.root(i)]);
    }
    cout << n - max_sub << endl;
}
