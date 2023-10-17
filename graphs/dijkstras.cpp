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
vector<pair<int, int>>g[N];
void dijkstra(int src) {
	vector<int>vis(n + 1, 0), dist(n + 1, inf);
	priority_queue<pair<int, int>>pq;
	pq.push({0, src});
	dist[src] = 0;
	while (!pq.empty()) {
		int node = pq.top().S;
		int wt = -pq.top().F;
		pq.pop();
		if (dist[node] == inf)continue;
		for (auto child : g[node]) {
			if (dist[child.F] > dist[node] + child.S) {
				dist[child.F] = dist[node] + child.S;
				pq.push({ -dist[child.F], child.F});
			}
		}
	}
	for (int i = 1; i <= n; i++) {
		cout << i << "->" << dist[i] << endl;
	}
	cout << endl;
}
//check test cases
void solve() {
	//code here
	int  m; cin >> n >> m;
	for (int i = 0; i < m; i++) {
		int x, y, wt; cin >> x >> y >> wt;
		g[x].push_back({y, wt}), g[y].push_back({x, wt});
	}
	dijkstra(1);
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
n,m:9 14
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