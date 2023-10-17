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


vector<int>gr[N];
int dp[N], vis[N];
int depth[N];

//find the smallest height of the node that can be
//visited from substree of x!!

void dfs(int cur, int par, int dep) {
	vis[cur] = 1;
	dp[cur] = dep;
	depth[cur] = dep;
	// cout << cur << "->" << dep << endl;
	for (auto child : gr[cur]) {
		if (vis[child] == 0) {
			dfs(child, cur, dep + 1);
			dp[cur] = min(dp[cur], dp[child]);
		} else {
			if (child != par) {
				//backedge
				dp[cur] = min(dp[cur], depth[child]);
			}
		}
	}
}

//check test cases
void solve() {
	//code here
	int n, m; cin >> n >> m;
	for (int i = 1; i <= m; i++) {
		int x, y; cin >> x >> y;
		gr[x].push_back(y);
		gr[y].push_back(x);
	}
	memset(vis, 0, sizeof(vis));

	dfs(1, 0, 0);
	for (int i = 1; i <= n; i++) {
		cout << i << "->" << dp[i] << endl;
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
[n, m]:12 16
1 3
1 9
3 5
3 6
5 7
5 1
7 3
6 2
6 1
2 8
8 3
2 4
4 10
9 12
12 11
11 9
output:
1->0
2->1
3->0
4->4
5->0
6->0
7->1
8->1
9->1
10->5
11->1
12->1



*/