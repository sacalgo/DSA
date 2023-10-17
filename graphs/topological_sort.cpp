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

int n, m;

vector<vector<int>>g;
vector<int>topo_sort;
vector<bool>vis, track;
void dfs(int cur) {
	vis[cur] = 1;
	track[cur] = true;
	for (auto nbr : g[cur]) {
		if (track[nbr] == true) {
			cout << "cycle is present, DAG is not possible\n";
		}
		if (!vis[nbr]) {
			dfs(nbr);
		}
	}
	topo_sort.push_back(cur);
	track[cur] = false;
}


// Kan's algorithm to find out topological order
void bfs(int src, int n) {
	queue<int>q;
	vector<bool>vis(n + 1, 0);
	vector<int>indegree(n + 1, 0);
	for (auto node : g) {
		for (auto i : node) {
			indegree[i]++;
		}
	}
	for (int i = 1; i <= n; i++) {
		if (indegree[i] == 0) {
			q.push(i);
		}
	}
	vector<int>ans;
	int cnt = 0;
	while (!q.empty()) {
		int node = q.front();
		q.pop();
		cnt++;
		ans.push_back(node);
		for (auto nbr : g[node]) {
			indegree[nbr]--;
			if (indegree[nbr] == 0) {
				q.push(nbr);
			}
		}
	}
	if (cnt != n) {
		cout << "DAC is not possible, cycle present" << endl;
		return;
	}
	for (auto i : ans) {
		cout << i << " ";
	}
	cout << endl;
}

//check test cases
void solve() {
	//code here
	cin >> n >> m;
	g.clear(), vis.clear(), track.clear();
	g.resize(n + 1);
	vis.resize(n + 1), track.resize(n + 1);
	for (int i = 0; i < m; i++) {
		int x, y; cin >> x >> y;
		g[x].push_back(y);
	}
	dfs(1);
	reverse(all(topo_sort));
	for (auto i : topo_sort) {
		cout << i << " ";
	}
	cout << endl;
	bfs(1, n);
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