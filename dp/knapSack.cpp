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

vector<int>a, w;
vector<vector<int>>memo;
int rec(int n, int W) {
	if (n < 0 or W <= 0) {
		return 0;
	}
	if (memo[n][W] != -1) {
		return memo[n][W];
	}
	int op1 = 0, op2 = 0;
	if (W - w[n] >= 0) {
		op1 = a[n] + rec(n - 1, W - w[n]);
	}
	op2 = rec(n - 1, W);
	memo[n][W] = max(op1, op2);
	return max(op1, op2);
}
//check test cases
void solve() {
	//code here
	int n; cin >> n;
	a.resize(n), w.resize(n);
	for (int i = 0; i < n; i++) {
		cin >> a[i];
	}
	for (int i = 0; i < n; i++) {
		cin >> w[i];
	}
	int W; cin >> W;
	memo.resize(n + 1, vector<int>(W + 1, -1));
	cout << rec(n - 1, W) << endl;
	vector<vector<int>>dp(n + 1, vector<int>(W + 1, 0));
	for (int i = 1; i <= n; i++) {
		for (int j = 1; j <= W; j++) {
			if (j - w[i - 1] >= 0) {
				dp[i][j] = max(dp[i - 1][j], a[i - 1] + dp[i - 1][j - w[i - 1]]);
			} else {
				dp[i][j] = dp[i - 1][j];
			}
		}
	}
	cout << dp[n][W] << endl;
	//space optimization
	int K[2][W + 1];
	memset(K, 0, sizeof(K));
	for (int i = 1; i <= n; i++) {
		for (int j = 1; j <= W; j++) {
			if (j - w[i - 1] >= 0) {
				K[i % 2][j] = max(a[i - 1] + K[(i - 1) % 2][j - w[i - 1]], K[(i - 1) % 2][j]);
			} else {
				K[i % 2][j] = K[(i - 1) % 2][j];
			}
		}
	}
	cout << K[n % 2][W] << endl;
	// for (int i = 0; i < 2; i++) {
	// 	for (int j = 0; j <= W; j++) {
	// 		cout << K[i][j] << ' ';
	// 	}
	// 	cout << endl;
	// }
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