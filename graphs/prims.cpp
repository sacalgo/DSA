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
int n;
vector<vector<pair<int, int>>>g;

void prims(int src) {
	vector<int>vis(n + 1, 0);
	priority_queue<pair<int, pair<int, int>>>pq;
	vector<pair<int, int>>ans;
	int mst_cost = 0;
	pq.push({0, {src, 0}});
	while (!pq.empty()) {
		int wt = -pq.top().F;
		int node = pq.top().S.F;
		int par = pq.top().S.S;
		pq.pop();
		if (vis[node]) {
			continue;
		}
		mst_cost += wt;
		if (node != 1) {
			ans.push_back({par, node});
		}
		vis[node] = 1;
		for (auto child : g[node]) {
			if (!vis[child.F]) {
				pq.push({ -child.S, {child.F, node}});
			}
		}
	}
	cout << mst_cost << endl;
	for (auto i : ans) {
		cout << i.F << " " << i.S << endl;
	}
}
//check test cases
void solve() {
	//code here
	int m; cin >> n >> m;
	g.resize(n + 1);
	for (int i = 0; i < m; i++) {
		int x, y, wt; cin >> x >> y >> wt;
		g[x].push_back({y, wt});
		g[y].push_back({x, wt});
	}
	prims(1);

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

n, m:9 14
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
mst_cost:37
edges :
37
1 2
1 8
8 7
7 6
6 3
3 9
3 4
4 5
*/