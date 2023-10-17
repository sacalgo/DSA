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

void BFS01(int src) {
	deque<int>dq;
	vector<int>dist(n + 1, inf);
	dist[src] = 0;
	dq.push_back(src);
	while (!dq.empty()) {
		int node = dq.front();
		dq.pop_front();
		if (dist[node] == inf) {
			continue;
		}
		for (auto child : g[node]) {
			if (dist[child.F] > dist[node] + child.S) {
				dist[child.F] = dist[node] + child.S;
				if (child.S == 0) {
					dq.push_front(child.F);
				} else {
					dq.push_back(child.F);
				}
			}
		}
	}
	for (int i = 1; i <= n; i++) {
		cout << dist[i] << " ";
	}
	cout << endl;
}

//check test cases
void solve() {
	//code here
	int m; cin >> n >> m;
	for (int i = 0; i < m; i++) {
		int x, y, wt; cin >> x >> y >> wt;
		g[x].push_back({y, wt});
		g[y].push_back({x, wt});
	}

	BFS01(1);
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
n,m:7 7
1 2 1
1 3 1
1 4 1
4 5 0
4 6 1
5 6 0
6 7 1
output:0 1 1 1 1 1 2
*/