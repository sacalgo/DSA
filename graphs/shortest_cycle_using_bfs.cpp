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
	for (int i = 1; i <= n; i++) {
		bfs(i, n, ans);
		// cout << ans << endl;
	}
	if (ans == n + 1) {
		cout << "NO cycle";
	} else {
		cout << "Shortest of cycle of lenght " << ans << endl;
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