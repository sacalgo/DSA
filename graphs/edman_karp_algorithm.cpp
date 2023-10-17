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

int n;
vector<vector<int>>g;
vector<vector<int>>capacity;

int bfs(int s, int t, vector<int>&parent) {
	fill(all(parent), -1);
	parent[s] = -2;
	queue<pair<int, int>>q;
	q.push({s, inf});
	while (!q.empty()) {
		int node = q.front().F;
		int flow = q.front().S;
		q.pop();
		for (int child : g[node]) {
			if (parent[child] == -1 and capacity[node][child]) {
				parent[child] = node;
				int new_flow = min(flow, capacity[node][child]);
				if (child == t) return new_flow;
				q.push({child, new_flow});
			}
		}
	}
	return 0;
}

//O(VE^2)
int maxFlow(int s, int t) {
	// cout << "hello " << endl;
	int flow = 0;
	vector<int>parent(n + 1);
	int new_flow ;
	while (new_flow = bfs(s, t, parent)) {
		flow += new_flow;
		// cout << flow << " " << new_flow << endl;
		int cur = t;
		while (cur != s) {
			int prev = parent[cur];
			capacity[prev][cur] -= new_flow;
			capacity[cur][prev] += new_flow;
			cur = prev;
		}
	}
	return flow;
}
void solve() {
	int m; cin >> n >> m;
	g.resize(n + 1);;
	capacity.resize(n + 1, vector<int>(n + 1, 0));
	for (int i = 0; i < m; i++) {
		int x, y, wt;
		cin >> x >> y >> wt;
		capacity[x][y] = wt;
		g[x].push_back(y);
	}
	cout << maxFlow(1, 6) << endl;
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

max-flow
n, m:6 9
1 2 7
1 5 4
5 4 2
5 2 3
2 3 5
2 4 3
4 3 3
4 6 5
3 6 8
output:10

*/