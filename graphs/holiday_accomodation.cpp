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

vector<vector<pair<int, int>>>g;
//maximize the distance through every edge

int  dfs(int node, vector<bool>&visited, vector<int>&cntNodes, int &ans) {
	visited[node] = true;
	cntNodes[node] = 1;
	for (auto nbr : g[node]) {
		int f = nbr.first;
		int wt = nbr.second;
		if (!visited[f]) {
			cntNodes[node] += dfs(f, visited, cntNodes, ans);
			int nx = cntNodes[f];
			int ny = (int)g.size() - nx - 1;
			ans += 2 * min(nx, ny) * wt;
		}
	}
	return cntNodes[node];
}

//check test cases
void solve() {
	//code here
	int n; cin >> n;
	g.clear();
	g.resize(n + 1);
	for (int i = 0; i < n - 1; i++) {
		int x, y, wt; cin >> x >> y >> wt;
		g[x].push_back({y, wt});
		g[y].push_back({x, wt});
	}
	vector<bool>visited(n + 1, 0);
	vector<int>cntNodes(n + 1, 0);
	int ans = 0;
	int temp = dfs(1, visited, cntNodes, ans);
	cout << ans << endl;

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