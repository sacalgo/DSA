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

vector<int>gr[N];

int dp[N];
//only works for trees(not having cycles with connected)
//otherwise we must use visited array  to traverse ,
//not to stuck on loops
void dfs(int cur, int par) {
	// cout << cur << " ";
	dp[cur] = cur;
	for (auto x : gr[cur]) {
		if (x != par) {
			dfs(x, cur);
			dp[cur] = min(dp[cur], dp[x]);
		}
	}
	return;
}

//check test cases
void solve() {
	//code here

	int n; cin >> n;
	for (int i = 1; i < n; i++) {
		int x, y; cin >> x >> y;
		gr[x].push_back(y);
		gr[y].push_back(x);
	}
	dfs(1, 0);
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