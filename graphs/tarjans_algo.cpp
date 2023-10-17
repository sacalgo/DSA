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
vector<int>g[N];
int low[N], disc[N];
vector<bool>vis(N, 0);
vector<bool>cross_edge(N, 0);
vector<int>order;
int children, timer, idx;
vector<vector<int>>components;

void dfs(int cur, int par) {
	cross_edge[cur] = true;
	low[cur] = disc[cur] = ++timer;
	order.push_back(cur);
	vis[cur] = true;
	for (auto child : g[cur]) {
		if (!vis[child]) {
			children++;
			dfs(child, cur);
			low[cur] = min(low[cur], low[child]);
		} else if (cross_edge[child]) {
			low[cur] = min(low[cur], disc[child]);
		}
	}
	if (disc[cur] == low[cur]) {
		vector<int>temp;
		while (!order.empty() and order.back() != cur) {
			cross_edge[order.back()] = false;
			temp.push_back(order.back());
			order.pop_back();
		}
		temp.push_back(cur);
		cross_edge[cur] = false;
		components.push_back(temp);
		order.pop_back();
	}
}
//check test cases
void solve() {
	//code here
	int n, m; cin >> n >> m;
	for (int i = 0; i < m; i++) {
		int x, y; cin >> x >> y;
		g[x].push_back(y);
	}
	children = timer = 0;
	dfs(1, 0);
	cout << "components ->" << components.size() << endl;
	for (auto i : components) {
		cout << "head node:" << i[0] << "->";
		for (auto j : i) {
			cout << j << " ";
		}
		cout << endl;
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
/*
7 10
1 2
2 3
2 4
4 5
5 1
5 6
5 7
6 7
6 3
7 6
output:
components ->3
head node:3->3
head node:7->7 6
head node:5->5 4 2 1
*/