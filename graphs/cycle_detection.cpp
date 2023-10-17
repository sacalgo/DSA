#include <bits/stdc++.h>
using namespace std;
using ll = long long;
using ld =  long double;
#define all(c) begin(c), end(c)

const ll INF = 1e18 + 10;
const int inf = 1e9 + 10;
const int mod = 1e9 + 7;//998244353

vector<vector<int>>g;
vector<bool>visited;
int n, m;

bool bfsDetection(int src) {
	// cout << "src->" << src << endl;
	queue<pair<int, int>>q;
	q.push({src, -1});
	visited[src] = 1;
	while (!q.empty()) {
		int node = q.front().first;
		int par = q.front().second;
		q.pop();
		for (auto child : g[node]) {
			if (!visited[child]) {
				visited[child] = 1;
				q.push({child, node});
			} else {
				if (par != child) {
					// cout << par << " " << child << endl;
					return true;
				}
			}
		}
	}
	return false;
}

bool dfs_Detection(int src, int parent) {
	visited[src] = true;
	for (auto child : g[src]) {
		if (visited[child] == 0) {
			if (dfs_Detection(child, src)) {
				return true;
			}
		} else {
			if (child != parent) {
				return true;
			}
		}
	}
	return false;
}

bool  isCycle() {
	for (int i = 1; i <= n; i++) {
		if (!visited[i]) {
			// if (bfsDetection(i)) {
			// 	return true;
			// }
			if (dfs_Detection(i, -1)) {
				return true;
			}
		}
	}
	return false;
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
	if (isCycle()) {
		cout << "Cycle is present\n";
	} else {
		cout << "Cycle is not present\n";
	}
	g.clear();
	visited.clear();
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