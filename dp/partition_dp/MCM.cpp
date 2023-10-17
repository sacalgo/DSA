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
int rec(vector<int>a, int i, int j) {
	if (i >= j) return 0;
	if (memo[i][j] != -1) {
		return memo[i][j];
	}
	int ans = INT_MAX;
	for (int k = i; k < j; k++) {
		int x = rec(a, i, k);
		int y = rec(a, k + 1, j);
		int temp = a[i] * a[k + 1] * a[j + 1];
		ans = min(temp + x + y, ans);
	}
	return memo[i][j] = ans;
}

//check test cases
void solve() {
	//code here
	int n; cin >> n;
	vector<int>a(n);
	for (int i = 0; i < n; i++) {
		cin >> a[i];
	}
	memo.resize(n + 1, vector<int>(n + 1, -1));
	cout << rec(a, 0, n - 2) << endl;
	vector<vector<int>>dp(n - 1, vector<int>(n - 1, INT_MAX));
	for (int i = 0; i < n - 1; i++) {
		for (int j = 0; j < n - 1; j++) {
			if (i >= j) dp[i][j] = 0;
		}
	}
	for (int i = n - 2; i >= 0; i--) {
		for (int j = i + 1; j <= n - 2; j++) {
			// cout << j << ' ' << i << endl;
			for (int k = i; k < j; k++) {
				int temp = dp[i][k] + dp[k + 1][j];
				int temp2 = a[i] * a[k + 1] * a[j + 1];
				dp[i][j] = min(dp[i][j], temp + temp2);
			}
			// cout << dp[i][j] << endl;
		}
	}
	cout << dp[0][n - 2] << endl;
	dp.clear();
	dp.resize(n + 2, vector<int>(n + 2, 0));
	cout << "here" << endl;
	for (int i = 2; i <= n - 1; i++) {
		for (int j = i - 1; j >= 1; j--) {
			int t = INT_MAX;
			// cout << i << ' ' << j << endl;
			for (int k = j; k < i; k++) {
				int temp = a[k] * a[j - 1] * a[i];
				int temp2 = dp[k][i] + dp[k - 1][j];
				// cout << k << " " << temp << " " << temp2 << endl;
				t = min(t, temp + temp2);
			}
			dp[i][j] = t;
			// cout << t << endl;
			// cout << t << endl;
		}
	}
	cout << endl;
	cout << dp[n - 1][1] << endl;
	for (int i = 1; i <= n - 1; i++) {
		for (int j = 1; j < i ; j++) {
			cout << dp[i][j] << " ";
		}
		cout << endl;
	}
	cout << endl;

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