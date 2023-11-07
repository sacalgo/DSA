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
const int N = 1e5;
int n, m;
// vector<pair<int, int>>g[N];
vector<int>g[N], rev[N];
vector<bool>vis(N);
stack<int>st;


//Kosaraujs algo 2DFS+1reverse
//O(V+E)
//for finding connected components in directed graephs
void dfs(int cur) {
	vis[cur] = true;
	for (auto child : g[cur]) {
		if (!vis[child]) {
			dfs(child);
		}
	}
	st.push(cur);
}
void dfs2(int cur) {
	vis[cur] = true;
	cout << cur << " ";
	for (auto child : rev[cur]) {
		if (!vis[child]) {
			dfs2(child);
		}
	}
}
void reverse() {
	for (int i = 1; i <= n; i++) {
		for (auto j : g[i]) {
			rev[j].push_back(i);
		}
	}
}

//check test cases
void solve() {
	//code here
	n, m; cin >> n >> m;
	for (int i = 0; i < m; i++) {
		int x, y;
		cin >> x >> y;
		g[x].push_back(y);
	}
	fill(vis.begin(), vis.end(), 0);
	for (int i = 1; i <= n; i++) {
		if (!vis[i]) {
			dfs(i);
		}
	}
	reverse();
	fill(vis.begin(), vis.end(), 0);
	int cnt = 0;
	while (!st.empty()) {
		int node = st.top();
		st.pop();
		if (!vis[node]) {
			dfs2(node);
			cnt++;
			cout << endl;
		}
	}
	cout << "no of components:" << cnt << endl;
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