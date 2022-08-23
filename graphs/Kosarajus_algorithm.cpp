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
const int N  = 1e5 + 5;

vector<vector<int>>g;
vector<vector<int>>gr;
vector<int>order, vis, comp;
vector<int>in_comp[N];
void dfs(int src) {
	vis[src] = true;
	for (auto nbr : g[src]) {
		if (!vis[nbr]) {
			dfs(nbr);
		}
	}
	order.push_back(src);
}

void dfs_reverse(int src, int col) {
	vis[src] = true;
	comp[src] = col;
	in_comp[col].push_back(src);
	for (auto nbr : gr[src]) {
		if (!vis[nbr]) dfs_reverse(nbr, col);
	}
}

//check test cases
void solve() {
	//code here
	int n, m; cin >> n >> m;
	g.clear(), gr.clear(), vis.clear();
	g.resize(n + 1), gr.resize(n + 1), vis.resize(n + 1, 0), comp.resize(n + 1);
	for (int i = 0; i < m; i++) {
		int x, y; cin >> x >> y;
		g[x].push_back(y);
		gr[y].push_back(x);
	}
	for (int i = 1; i <= n; i++) {
		if (!vis[i]) {
			dfs(i);
		}
	}
	for (int i = 0; i <= n; i++) {
		vis[i] = 0;
	}
	int col = 0;
	int cnt = 0;
	for (int i = n - 1; i >= 0; i--) {
		if (!vis[order[i]]) {
			cnt++, col++;
			dfs_reverse(i, col);
		}
	}
	cout << col << " " << cnt << endl;
	for (int i = 1; i <= n; i++) {
		cout << i << "->" << comp[i] << endl;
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