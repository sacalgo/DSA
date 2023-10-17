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

vector<vector<int>>memo;
int rec(vector<vector<int>>&a, int n, int m) {
	if (n == 0 and m == 0) {
		return a[0][0];
	}
	if (n < 0) {
		return rec(a, n + 1, m - 1);
	}
	if (m < 0) {
		return rec(a, n - 1, m + 1);
	}
	if (memo[n][m] != -1) {
		return memo[n][m];
	}
	int way1 = a[n][m] + rec(a, n - 1, m);
	int way2 = a[n][m] + rec(a, n, m - 1);
	memo[n][m] = min(way1, way2);
	return min(way1, way2);
}

//check test cases
void solve() {
	//code here
	int n, m; cin >> n >> m;
	vector<vector<int>>a(n, vector<int>(m));
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < m; j++) {
			cin >> a[i][j];
		}
	}
	memo.resize(n + 1, vector<int>(m + 1, -1));
	cout << rec(a, n - 1, m - 1) << endl;

	vector<vector<int>>dp(n, vector<int>(m, INT_MAX));
	dp[0][0] = a[0][0];
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < m; j++) {
			if (i == 0 and j == 0) {
				continue;
			}
			if (i - 1 >= 0 and j - 1 >= 0) {
				dp[i][j] = a[i][j] + min(dp[i - 1][j], dp[i][j - 1]);
			} else if (i - 1 >= 0) {
				dp[i][j] = a[i][j] + dp[i - 1][j];
			} else {
				dp[i][j] = a[i][j] + dp[i][j - 1];
			}
		}
	}
	cout << dp[n - 1][m - 1] << endl;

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