#include <bits/stdc++.h>
using namespace std;
using ll = long long;
using ld =  long double;
#define all(c) begin(c), end(c)

const ll INF = 1e18 + 10;
const int inf = 1e9 + 10;
const int mod = 1e9 + 7;//998244353


const int N = 1e5 + 10;
vector<vector<int>>g(N);
int n, m;
vector<bool>visited;
vector<int>bf;

void bfs(int src) {
	queue<int>q;
	q.push(src);
	visited[src] = true;
	while (!q.empty()) {
		int node = q.front();
		bf.push_back(node);
		q.pop();
		for (auto child : g[node]) {
			if (!visited[child]) {
				visited[child] = 1;
				q.push(child);
			}
		}
	}
}

void print_bfs() {
	cout << "bfs->";
	for (auto i : bf) {
		cout << i << " ";
	}
	cout << endl;
}
vector<int>df;
void dfs(int src) {
	visited[src] = true;
	df.push_back(src);
	for (auto child : g[src]) {
		if (!visited[child]) {
			visited[child] = true;
			dfs(child);
		}
	}
}

void print_dfs() {
	// cout << "entered\n";
	// cout << df.size() << endl;
	cout << "dfs->";
	for (auto it : df) {
		cout << it << " ";
	}
	cout << "\n";
}

//check test cases
void solve() {
	//code here
	cin >> n >> m;
	g.resize(n + 1);
	visited.resize(n + 1, 0);
	for (int i = 0; i < m; i++) {
		int u, v; cin >> u >> v;
		g[u].push_back(v);
		g[v].push_back(u);
	}
	for (int i = 1; i <= n; i++) {
		if (!visited[i]) {
			bfs(i);
		}
	}
	print_bfs();
	visited.clear();
	visited.resize(n + 1, 0);
	for (int i = 1; i <= n; i++) {
		if (!visited[i]) {
			dfs(i);
		}
	}
	print_dfs();
	visited.clear();
	g.clear();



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
	// cin >> t;
	while (t--)
		solve();

	return 0;
}