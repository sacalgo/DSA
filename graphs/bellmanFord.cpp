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
vector<vector<int>>g;
void bell_ford(int src) {
	vector<int>dist(n + 1, INT_MAX);
	//relax all edges v-1 times
	dist[src] = 0;
	for (int i = 0; i < n - 1; i++) {
		for (auto edge : g) {
			int u = edge[0];
			int v = edge[1];
			int wt = edge[2];
			if (dist[u] != INT_MAX and (dist[u] + wt ) < dist[v]) {
				dist[v] = dist[u] + wt;
			}
		}
	}
	for (auto edge : g) {
		int u = edge[0];
		int v = edge[1];
		int wt = edge[2];
		if (dist[u] != INT_MAX and (dist[u] + wt) < dist[v]) {
			cout << "negative wt cycle found!!\n";
			break;
		}
	}
	for (int i = 1; i <= n; i++) {
		cout << i << " " << dist[i] << endl;
	}
}

/*
//time complexity: O(V*E)
void bellman_ford(int src) {
	vector<int>dist(n + 1, inf);
	dist[src] = 0;
	for (int i = 1; i <= n - 1; i++) {
		bool change = false;
		for (int u = 1; u <= n; u++) {
			if (dist[u] != inf) {
				for (auto it : g[u]) {
					int v = it.F, wt = it.S;
					if (dist[v] > dist[u] + wt) {
						dist[v] = dist[u] + wt;
						change = true;
					}
				}
			}
		}
		if (!change) break;
	}
	// negative cycle checking
	bool neg_cycle = false;
	for (int u = 1; u <= n; u++) {
		if (dist[u] != inf) {
			for (auto it : g[u]) {
				int v = it.F, wt = it.S;
				if (dist[v] > dist[u] + wt) {
					dist[v] = dist[u] + wt;
					neg_cycle = true;
				}
			}
		}
	}
	if (neg_cycle) cout << "negative cycle present" << endl;
	for (int i = 1; i <= n; i++) {
		cout << i << "->" << dist[i] << endl;
	}
	cout << endl;
}
*/


//check test cases
void solve() {
	//code here
	int  m; cin >> n >> m;
	for (int i = 0; i < m; i++) {
		int u, v, wt;
		cin >> u >> v >> wt;
		// g.push_back({u, v, wt});
		// g.push_back({v, u, wt});
		g[u].push_back({v, wt});
		g[v].push_back({u, wt});
	}
	bellman_ford(1);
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
9 14
1 2 4
1 8 8
2 3 8
2 8 11
3 4 7
3 9 2
3 6 4
4 5 9
4 6 14
5 6 10
6 7 2
7 8 1
7 9 6
8 9 7

output:
1->0
2->4
3->12
4->19
5->21
6->11
7->9
8->8
9->14

*/