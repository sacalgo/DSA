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
const int N = 1e5 + 5;

vector<pair<int, int>>g[N];
int n;
vector<bool>vis;
stack<int>st;

void dfs(int cur) {
	vis[cur] = true;
	for (auto child : g[cur]) {
		if (!vis[child.F]) {
			dfs(child.F);
		}
	}
	st.push(cur);
}
//O(V+E), disjkstra-> O(E+VlogV)->non-negative weights
// bellman ford->O(VE)
void shortest_path_DAG(int src) {
	for (int i = 1; i <= n; i++) {
		if (!vis[i]) {
			dfs(i);
		}
	}
	vector<int>dist(n + 1, inf);
	dist[src] = 0;
	while (!st.empty()) {
		int node = st.top();
		st.pop();
		if (dist[node] != inf) {
			for (auto child : g[node]) {
				if (dist[child.F] > dist[node] + child.S) {
					dist[child.F] = dist[node] + child.S;
				}
			}
		}
	}
	for (int i = 1; i <= n; i++) {
		cout << i << "->" << dist[i] << endl;
	}
}
//check test cases
void solve() {
	//code here
	int m; cin >> n >> m;
	vis.resize(n + 1, 0);
	for (int i = 0; i < m; i++) {
		int x, y, wt; cin >> x >> y >> wt;
		g[x].push_back({y, wt});
	}
	shortest_path_DAG(1);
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
n,m:6 9
1 2 5
1 3 3
2 4 6
2 3 2
3 5 4
3 6 2
3 4 7
4 5 -1
5 6 -2


*/