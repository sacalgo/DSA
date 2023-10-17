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

int rec(int n, int m) {
	if (n == 1 and m == 1) {
		return 1;
	}
	if (n <= 0 or m <= 0) {
		return 0;
	}
	return rec(n - 1, m) + rec(n, m - 1);
}
//check test cases
void solve() {
	//code here
	int n, m; cin >> n >> m;
	cout << rec(n, m) << endl;
	vector<vector<int>>dp(n + 1, vector<int>(m + 1, 0));
	dp[1][1] = 1;
	for (int i = 1; i <= n; i++) {
		for (int j = 1; j <= m; j++) {
			if (i == 1 and j == 1) {
				continue;
			}
			dp[i][j] = dp[i - 1][j] + dp[i][j - 1];
		}
	}
	cout << dp[n][m] << endl;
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