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
	int n, set_size, *parent, *rank;
	UnionFind() {};
	UnionFind(int a) {
		n = set_size = a;
		parent = new int[n + 1];
		rank = new int[n + 1];
		for (int i = 1; i <= n; i++) {
			parent[i] = i, rank[i] = 1;
		}
	}
	int find(int x) {
		if (parent[x] != x) {
			// reutrn find(parent[x]);
			//path compression
			return parent[x] = find(parent[x]);
		}
		return x;
	}
	void merge(int a, int b) {
		int x = find(a),  y = find(b);
		// if(x!=y){
		// 	parent[y]=x;
		// }
		//rank compression
		if (rank[x] >= rank[y]) {
			rank[x] += rank[y];
			parent[y] = x;
		} else {
			rank[y] += rank[x];
			parent[x] = y;
		}
		set_size -= 1;
	}
	int size() {
		return set_size;
	}
	void print() {
		for (int i = 1; i <= n; i++) {
			cout << i << "->" << parent[i] << endl;
		}
	}
	void print_rank() {
		for (int i = 1; i <= n; i++) {
			cout << rank[i] << " ";
		}
		cout << endl;
	}
	void reset() {
		set_size = n;
		for (int i = 1; i <= n; i++) {
			parent[i] = i, rank[i] = 1;
		}
	}
	~UnionFind() {
		delete [] parent;
		delete [] rank;
	}
};
//check test cases
void solve() {
	//code here
	int n, m; cin >> n >> m;
	vector<pair<int, int>>edgelist;
	for (int i = 0; i < m; i++) {
		int x, y; cin >> x >> y;
		edgelist.push_back({x, y});
	}
	cout << edgelist.size() << endl;
	UnionFind uf(n);
	for (auto i : edgelist) {
		// cout << "here " << endl;
		int x = i.first, y = i.second;
		int s1 = uf.find(x), s2 = uf.find(y);
		cout << x << "->" << s1 << " " << y << "->" << s2 << endl;
		if (s1 != s2) {
			uf.merge(s1, s2);
		} else {
			cout << "Contains a cycle\n";
			// break;
		}
	}
	uf.print();
	uf.print_rank();
	//no of ways to  make pairs from different components
	// int cnt = 0;
	// for (int i = 1; i <= n; i++) {
	// 	int p = uf.parent[i];
	// 	cnt += (n - uf.rank[p]);
	// }
	// cout << cnt << " " << cnt / 2 << endl;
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
test cases:
1
7 7
1 2
2 3
3 4
1 5
6 7
3 6
3 7
*/