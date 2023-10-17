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
const int N = 1e5 + 10;

vector<int>g[N];
int disc[N], low[N], timer;
set<int>art_points;
vector<pair<int, int>>bridge;

void dfs(int cur, int par) {
	disc[cur] = low[cur] = timer++;
	int no_child = 0;
	for (auto child : g[cur]) {
		if (!disc[child]) {
			dfs(child, cur);
			no_child++;
			low[cur] = min(low[cur], low[child]);
			//art point
			if (par != 0 and low[child] >= disc[cur]) {
				cout << cur << endl;
				art_points.insert(cur);
			}
			//bridge
			if (low[child] > disc[cur]) {
				bridge.push_back({cur, child});
			}
		} else if (child != par) {
			//backedge-> cycle found
			low[cur] = min(low[cur], disc[child]);
		}
	}
	//seperate case for root to be articulation po  int
	if (par == 0 and no_child >= 2) {
		art_points.insert(cur);
	}
}

//check test cases
void solve() {
	//code here
	int n, m; cin >> n >> m;
	for (int i = 1; i <= m; i++) {
		int x, y; cin >> x >> y;
		g[x].push_back(y);
		g[y].push_back(x);
	}
	timer = 1;
	dfs(1, 0);
	// cout << art_points.size() << endl;
	for (auto i : art_points) {
		cout << i << " ";
	}
	cout << endl;
	// cout << bridge.size() << endl;
	for (auto i : bridge) {
		cout << i.F << "->" << i.S << endl;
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