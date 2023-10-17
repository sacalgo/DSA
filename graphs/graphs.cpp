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
vector<vector<pair<int, int>>>wg;
void dfs(int v, vector<bool>&visited) {
	visited[v] = 1;
	cout << v << " ";
	for (auto nbr : g[v]) {
		if (!visited[nbr]) {
			dfs(nbr, visited);
		}
	}
}
void bfs(int src) {
	vector<bool>visited((int)g.size(), 0);
	queue<int>q;
	vector<int>ans;
	q.push(src), visited[src] = 1;
	while (!q.empty()) {
		int node = q.front();
		ans.push_back(node);
		q.pop();
		for (auto nbr : g[node]) {
			if (!visited[nbr]) {
				q.push(nbr);
				visited[nbr] = 1;
			}
		}
	}
	for (auto i : ans) {
		cout << i << ' ';
	}
	cout << endl;
}
void traverse_graph(int n) {
	for (int i = 0; i < n; i++) {
		cout << "Vertex " << i << "=>";
		for (int nbr : g[i]) {
			cout << nbr << ",";
		}
		cout << endl;
	}
	cout << endl;
}
//check test cases
void solve() {
	//code here
	int n; cin >> n;
	// vector<int>g[n];
	// vector<vector<int>>g(n);
	g.resize(n);
	// wg.resize(n);
	for (int i = 0; i < n; i++) {
		int x, y, wt; cin >> x >> y;
		g[x].push_back(y);
		g[y].push_back(x);
		// wg[x].push_back({y, wt});
	}
	traverse_graph(n);
	bfs(0);
	vector<bool>visited(n, 0);
	dfs(0, visited);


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