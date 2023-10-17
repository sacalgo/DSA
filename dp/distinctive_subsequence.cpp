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
int rec(string  &a, string &b, int i, int j) {
	if (j == (int)b.size()) {
		return 1;
	}
	if (i == (int)a.size()) {
		return 0;
	}
	if (memo[i][j] != -1) {
		return memo[i][j];
	}
	if (a[i] == b[j]) {
		int c1 = rec(a, b, i + 1, j + 1);
		int c2 = rec(a, b, i + 1, j);
		return memo[i][j] = c1 + c2;
	}
	return memo[i][j] = rec(a, b, i + 1, j);
}
//check test cases
void solve() {
	//code here
	string a, b; cin >> a >> b;
	memo.resize(a.size(), vector<int>(b.size(), -1));
	cout << rec(a, b, 0, 0) << endl;
	int l1 = a.size(), l2 = b.size();
	vector<vector<int>>dp(a.size() + 1, vector<int>(b.size() + 1, 0));
	for (int i = 0; i <= l1; i++) {
		dp[i][l2] = 1;
	}
	for (int i = l1 - 1; i >= 0; i--) {
		for (int j = l2 - 1; j >= 0; j--) {
			if (a[i] == b[j]) {
				dp[i][j] = dp[i + 1][j + 1] + dp[i + 1][j];
			} else {
				dp[i][j] = dp[i + 1][j];
			}
		}
	}
	cout << dp[0][0] << endl;
	dp.clear();
	dp.resize(l1 + 1, vector<int>(l2 + 1, 0));
	reverse(all(a));
	reverse(all(b));
	for (int i = 0; i <= l1; i++) {
		dp[i][0] = 1;
	}
	dp[0][0] = 1;
	for (int i = 1; i <= l1; i++) {
		for (int j = 1; j <= l2; j++) {
			if (a[i - 1] == b[j - 1]) {
				dp[i][j] = dp[i - 1][j - 1] + dp[i - 1][j];
			} else {
				dp[i][j] = dp[i - 1][j];
			}
		}
	}
	cout << dp[l1][l2] << endl;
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