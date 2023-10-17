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
		if (x != y) {
			parent[y] = max(parent[x], parent[y]);
			parent[x] = max(parent[x], parent[y]);
		}
		set_size -= 1;
	}
	void print() {
		for (int i = 1; i <= n; i++) {
			cout << parent[i] << " ";
		}
		cout << endl;
		for (int i = 1; i <= n; i++) {
			cout << rank[i] << " ";
		}
		cout << endl;
	}
	~UnionFind() {
		delete [] parent;
		delete [] rank;
	}
};

//check test cases
void solve() {
	//code here
	int n, q; cin >> n >> q;
	vector<long>arr(n + 2, 0);
	vector<vector<long>>v;
	while (q--) {
		long x, y, c;
		cin >> x >> y >> c;
		v.push_back({x, y, c});
	}
	reverse(all(v));
	UnionFind uf(n + 1);
	for (int i = 0; i < v.size(); i++) {
		long l = v[i][0], r = v[i][1], c = v[i][2];
		int index = uf.find(l);
		while (index <= r) {
			arr[index] = c;
			uf.merge(index, index + 1);
			index = uf.find(index);
		}
	}
	for (int i = 1; i <= n; i++) {
		cout << arr[i] << endl;
	}
	cout << endl;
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