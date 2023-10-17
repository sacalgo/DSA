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
vector<vector<int>>g;

vector<int>vis, dist;
void dfs(int cur,  int &ans, int par) {
	vis[cur] = true;
	for (auto child : g[cur]) {
		if (!vis[child]) {
			dist[child] = dist[cur] + 1;
			dfs(child, ans, cur);
		} else {
			if (child != par) {
				ans = min(ans, dist[cur] + dist[child] + 1);
			}
		}
	}

}
void bfs(int src, int n, int &ans) {
	vector<int>dist(n + 1, INT_MAX);
	queue<int>q;
	q.push(src);
	dist[src] = 0;
	vector<int>par(n + 1);
	par[src] = -1;
	while (!q.empty()) {
		int node = q.front();
		q.pop();
		for (auto nbr : g[node]) {
			if (dist[nbr] == INT_MAX) {
				q.push(nbr);
				dist[nbr] = dist[node] + 1;
				par[nbr] = node;
			} else {
				//we don't need to update search for parent
				//par[node]!=nbr
				if (dist[nbr] >= dist[node]) {
					//backege is encountered
					// cout << nbr << " " << node << endl;
					ans = min(ans, dist[node] + dist[nbr] + 1);
				}
			}
		}
	}
}

//check test cases
void solve() {
	//code here

	int n, m; cin >> n >> m;
	g.resize(n + 1);
	for (int i = 0; i < m; i++) {
		int x, y; cin >> x >> y;
		g[x].push_back(y);
		g[y].push_back(x);
	}
	int ans = n + 1;
	//bfs way
	for (int i = 1; i <= n; i++) {
		bfs(i, n, ans);
		// cout << ans << endl;
	}
	if (ans == n + 1) {
		cout << "NO cycle";
	} else {
		cout << "Shortest of cycle of lenght " << ans << endl;
	}
	//dfs way
	vis.resize(n + 1, 0), dist.resize(n + 1, INT_MAX);
	for (int i = 1; i <= n; i++) {
		dist[i] = 0;
		dfs(i, ans, 0);
		fill(all(vis), 0);
		fill(all(dist), INT_MAX);
	}bfs(1, n);
	if (ans <= n) cout << "shortest cycle " << ans << endl;
	else cout << "cycle is not present" << endl;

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
n,m:6 7
1 6
6 5
5 3
3 2
2 1
3 4
2 4
output:3

*/