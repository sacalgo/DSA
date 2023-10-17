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
vector<int>dist;
void sssp(int src) {
	vector<int>dist(g.size(), INT_MAX);
	queue<int>q;
	q.push(src);
	dist[src] = 0;
	while (!q.empty()) {
		int node = q.front(); q.pop();
		// cout<<node<<" ";
		for (auto nbr : g[node]) {
			if (dist[nbr] == INT_MAX) {
				q.push(nbr);
				dist[nbr] = dist[node] + 1;
			}
		}
	}
	for (int i = 1; i < g.size(); i++) {
		cout << i << " " << dist[i] << endl;
	}
	cout << endl;
}
void ssspdfs(int node, int d, vector<int>&vis) {
	vis[node] = 1;
	dist[node] = d;
	for (auto child : g[node]) {
		if (!vis[child]) {
			ssspdfs(child, d + 1, vis);
		}
	}
}

//check test cases
void solve() {
	//code here
	int n; cin >> n;
	g.resize(n + 1);
	dist.clear();
	dist.resize(n + 1, 0);
	for (int i = 0; i < n - 1; i++) {
		int x, y; cin >> x >> y;
		g[x].push_back(y);
		g[y].push_back(x);
	}
	sssp(1);
	vector<int>visited(n + 1, 0);
	ssspdfs(1, 0, visited);
	for (int i = 1; i <= n; i++) {
		cout << i << " " << dist[i] << endl;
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