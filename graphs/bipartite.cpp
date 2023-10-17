#include <bits/stdc++.h>
using namespace std;
using ll = long long;
using ld =  long double;
#define all(c) begin(c), end(c)

const ll INF = 1e18 + 10;
const int inf = 1e9 + 10;
const int mod = 1e9 + 7;//998244353

vector<vector<int>>g;
vector<int>visited;
bool odd_cycle = false;
int n, m;
void dfs(int node, int par, int col) {
	visited[node] = col;
	for (auto child : g[node]) {
		if (!visited[child]) {
			dfs(child, node, 3 - col);
		} else if (col == visited[child]) {
			//backeage and odd length cycle
			odd_cycle = 1;
		}
	}
	return;
}


//Implement with this bfs
bool bfs(int src) {
	queue<int>q;
	q.push(src);
	vector<int>color(n, -1);
	color[src] = 1;
	while (!q.empty()) {
		int node = q.front();
		q.pop();
		for (auto child : g[node]) {
			if (color[child] == -1) {
				q.push(child);
				color[child] = 3 - color[i];
			} else if (color[child] == color[node]) {
				return false;
			}
		}
	}
	return true;
}



//check test cases
void solve() {
	//code here
	cin >> n >> m;
	g.clear();
	visited.clear();
	visited.resize(n + 1, 0);
	g.resize(n + 1);
	for (int i = 0; i < m; i++) {
		int x, y; cin >> x >> y;
		g[x].push_back(y);
		g[y].push_back(x);
	}
	dfs(1, 0, 1);
	if (odd_cycle) {
		cout << "not bipartite" << endl;
	} else {
		cout << "bipartite" << endl;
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