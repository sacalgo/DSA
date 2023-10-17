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

vector<int>a;
vector<vector<int>>memo;
int rec(int  n, int k) {
	if (n == k) {
		return 1;
	}
	if (n < k or k <= 0) {
		return 0;
	}
	if (memo[n][k] != -1) {
		return memo[n][k];
	}
	int op1 = rec(n - 1, k);
	int op2 = rec(n - 1, k - 1);
	return memo[n][k] = op1 * k + op2;
}
//check test cases
void solve() {
	//code here
	int n, k; cin >> n >> k;
	memo.resize(n + 1, vector<int>(k + 1, -1));
	cout << rec(n, k) << endl;
	vector<vector<int>>dp(n + 1, vector<int>(k + 1, 0));
	for (int i = 0; i <= n; i++) {
		for (int j = 0; j <= k; j++) {
			if (i == j) dp[i][j] = 1;
			if (i < j) dp[i][j] = 0;
		}
	}
	for (int i = 1; i <= n; i++) {
		for (int j = 1; j <= k; j++) {
			dp[i][j] = dp[i - 1][j - 1] + j * dp[i - 1][j];
		}
	}
	cout << dp[n][k] << endl;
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