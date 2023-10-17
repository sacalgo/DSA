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
vector<int>visisted;

void dfs(int cur, int par) {
	for (auto nbr : g[cur]) {
		if (visisted[nbr] != 0) {
			visisted[nbr] = 1;
			dfs(nbr, cur);

		}
	}
}
void bfs(int src) {
	queue<int>q;
	q.push(src);
	while (!q.empty()) {
		int cur  = q.front();
		q.pop();
		for (int child : g[cur]) {
			if (visisted[child] == 0) {
				visisted[child] = 1;
				q.push(child);
			}
		}
	}
}

void BFS01(int src) {
	deque<int>deq;
	vector<int>dist((int)g.size() + 1, inf);
	deq.push(src);
	dist[src] = 0;
	while (!deq.empty()) {
		int cur = dq.front();
		dq.pop_front();
		if (dist[cur] == inf) continue;
		for (auto nbr : g[cur]) {
			if (dist[nbr.first] > dist[cur] + nbr.second) {
				dist[nbr.first] = dist[cur] + nbr.second;
				if (nbr.second == 0) {
					dq.push_front(nbr.first);
				} else {
					dq.push_back(nbr.first);
				}
			}
		}
	}
}

void dijkstra(int src) {
	priority_queue<int, int>q;
	vector<int>dist((int)g.size() + 1, inf);
	q.push({0, src});
	dist[src] = 0;
	while (!q.empty()) {
		int cur = q.top().second;
		int d = -q.front().first;
		q.pop();
		if (disk[cur] == inf) continue;
		for (auto nbr : g[cur]) {
			if (dist[nbr.first] < dist[cur] + nbr.second) {
				dist[nbr.first] = dist[cur] + nbr.second;
				q.push({ -dist[nbr.first], nbr.first});
			}
		}
	}
}

void bellman_ford(int src) {
	for (int i = 1; i < n - 1; i++) {
		for (auto nbr : g) {
			int u = nbr[0];
			int v =  nbr[1];
			int wt = nbr[2];
			if (dist[u] != inf  and (dist[u] + wt) < dist[v]) {
				dist[v] = dist[u] + wt;
			}
		}
	}

}

//check test cases
void solve() {
	//code here
	int n, m; cin >> n >> m;

	g.resize(n + 1), visisted.resize(n + 1, 0);
	for (int i = 0; i < m; i++) {
		int x, y; cin >> x >> y;
		g[x].push_back(y);
		g[y].push_back(x);
	}

	dfs(1, 0);
	fill(all(visisted), 0);
	bfs(1, 0);

	g.clear(), visisted.clear();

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