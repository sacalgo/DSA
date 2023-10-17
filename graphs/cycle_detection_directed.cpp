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

vector<bool>vis, st;
vector<vector<int>>g;

bool is_cycle = false;
void dfs(int src) {
	vis[src] = true;
	st[src] = true;
	for (int nbr : g[src]) {
		//two cases
		if (st[nbr] == true) {
			is_cycle = true;
		}
		if (!vis[nbr]) {
			dfs(nbr);
		}
	}
	//leave node
	st[src] = false;
}
void bfs(int n, int src) {
	vector<int>indegree(n + 1, 0);
	queue<int>Q;
	for (auto i : g) {
		for (auto j : i) {
			indegree[j]++;
		}
	}
	for (int i = 1; i <= n; i++) {
		if (indegree[i] == 0) {
			Q.push(i);
		}
	}
	int cnt = 0;
	while (!Q.empty()) {
		int node = Q.front();
		Q.pop();
		cnt++;
		for (auto nbr : g[node]) {
			indegree[nbr]--;
			if (indegree[nbr] == 0) {
				Q.push(nbr);
			}
		}
	}
	if (cnt == n) cout << "cycle not present" << endl;
	else cout << "cycle is present" << endl;;
}
//check test cases
void solve() {
	//code here
	int n, m; cin >> n >> m;
	g.clear(), vis.clear(), st.clear();
	vis.resize(n + 1), st.resize(n + 1);
	g.resize(n + 1);
	for (int i = 0; i < m; i++) {
		int x, y; cin >> x >> y;
		g[x].push_back(y);
	}
	dfs(1);
	if (is_cycle) {
		cout << "cycle is present" << endl;
	} else {
		cout << "no cycle" << endl;
	}
	bfs(n, 1);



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