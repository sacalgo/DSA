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

	vector<vector<int>>dp(n, vector<int>(m));
	for (int i = 0; i < n; i++) {
		dp[i][0] = a[i][0];
	}

	for (int i = 0; i < n; i++) {
		for (int j = 1; j < m; j++) {
			if (i == 0) {
				if (i + 1 < n) {
					dp[i][j] = a[i][j] + max(dp[i][j - 1], dp[i + 1][j - 1]);
				} else {
					dp[i][j] = a[i][j] + dp[i][j - 1];
				}
			} else if (i == n - 1) {
				if (i - 1 >= 0) {
					dp[i][j] = a[i][j] + max(dp[i][j - 1], dp[i - 1][j - 1]);
				} else {
					dp[i][j] = a[i][j] + dp[i][j - 1];
				}
			} else {
				dp[i][j] = a[i][j] + max(dp[i][j - 1], max(dp[i + 1][j - 1], dp[i - 1][j - 1]));
			}
		}
	}
	int mx = 0;
	for (auto i : dp) {
		for (auto j : i) {
			mx = max(j, mx);
		}
	}
	cout << mx << endl;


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