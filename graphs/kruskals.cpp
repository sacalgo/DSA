#include <bits/stdc++.h>
using namespace std;
using ll = long long;
using ld =  long double;
#define S second
#define F first
#define all(c) begin(c), end(c)

const ll INF = 1e18 + 10;
const int inf = 1e9 + 10;
const int mod = 1e9 + 7;//998244353

vector<vector<int>>g;

struct UnionFind {
	int n, set_size, *rank, *parent;
	UnionFind() {};
	UnionFind(int a) {
		n = set_size = a;
		rank = new int[n + 1];
		parent = new int[n + 1];
		for (int i = 0; i <= n; i++) {
			rank[i] = 1;
			parent[i] = i;
		}
	}
	int find(int x) {
		if (x != parent[x]) {
			return parent[x] = find(parent[x]);
		}
		return x;
	}
	void merge(int a, int b) {
		int x = find(a), y = find(b);
		if (rank[x] >= rank[y]) {
			rank[x] += rank[y];
			parent[y] = x;
		} else {
			parent[x] = y;
			rank[y] += rank[x];
		}
		set_size -= 1;
	}
	~UnionFind() {
		delete [] rank;
		delete [] parent;
	}
};

//check test cases
void solve() {
	//code here
	int n, m; cin >> n >> m;
	vector<pair<int, pair<int, int>>>edgelist;
	for (int i = 0; i < m; i++) {
		int x, y, wt; cin >> x >> y >> wt;
		edgelist.push_back({wt, {x, y}});
	}
	sort(all(edgelist));
	vector<pair<int, int>>ans;
	UnionFind uf(n + 1);
	int cnt = 0, mst_cost = 0;
	for (auto i : edgelist) {
		int x = uf.find(i.S.F), y = uf.find(i.S.S);
		if (x != y) {
			uf.merge(x, y);
			mst_cost += i.F;
			cnt++;
			ans.push_back({i.S.F, i.S.S});
		}
	}
	if (cnt != n - 1) {
		cout << "not possible" << endl;
	}
	// cout << cnt << endl;
	cout << mst_cost << endl;
	for (auto i : ans) {
		cout << i.F << " " << i.S << endl;
	}


}
int main() {
//fast i/o
	ios_base::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);

#ifndef ONLINE_JUDGE
	freopen("input.txt", "r", stdin);
	freopen("output.txt", "w", stdout);
#endif
#ifndef ONLINE_JUDGE
	freopen("error.txt", "w", stderr);
#endif
	int t = 1;
	cin >> t;
	while (t--)
		solve();

	return 0;
}

/*
n, m:9 14
1 2 4
1 8 8
2 3 8
2 8 11
3 4 7
3 9 2
3 6 4
4 5 9
4 6 14
5 6 10
6 7 2
7 8 1
7 9 6
8 9 7
output:
mst_cost:37
edges
7 8
3 9
6 7
1 2
3 6
3 4
1 8
4 5






*/