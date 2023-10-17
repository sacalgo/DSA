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
const int M = 22;

vector<pair< int, int>>g[N];
int Par[N][M],  dep[N];
int dist[N];

void dfs(int cur, int p) {
	Par[cur][0] = p;
	for (int i = 1; i < M; i++) {
		Par[cur][i] = Par[Par[cur][i - 1]][i - 1];
	}
	for (auto child : g[cur]) {
		if (p != child.F) {
			dep[child.F] = dep[cur] + 1;
			dist[child.F] = dist[cur] + child.S;
			dfs(child.F, cur);
		}
	}
}
int LCA(int u, int v) {
	if (u == v) return u;
	if (dep[u] < dep[v]) swap(u, v);
	int diff = dep[u] - dep[v];
	for (int i = M - 1; i >= 0; i--) {
		if ((diff >> i) & 1) {
			u = Par[u][i];
		}
	}
	for (int i = M - 1; i >= 0; i--) {
		if (Par[u][i] != Par[v][i]) {
			u = Par[u][i];
			v = Par[v][i];
		}
	}
	return Par[u][0];
}
int get_distance(int x, int y) {
	int lca = LCA(x, y);
	return dist[x] + dist[y] - (2 * dist[lca]);
}
//check test cases
void solve() {
	//code here
	int n; cin >> n;
	for (int i = 1; i < n; i++) {
		int x, y, wt; cin >> x >> y >> wt;
		g[x].push_back({y, wt});
		g[y].push_back({x, wt});
	}
	dep[1] = 0;
	dist[1] = 0;
	dfs(1, 0);
	cout << get_distance(4, 6) << endl;
	cout << get_distance(4, 5) << endl;
	cout << get_distance(7, 4) << endl;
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