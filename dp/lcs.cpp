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
int rec(string a, string b, int i, int j) {
	if (i == a.size() or j == b.size()) {
		return 0;
	}
	if (memo[i][j] != -1) {
		return memo[i][j];
	}
	int op1 = 0, op2 = 0, op3 = 0;
	if (a[i] == b[j]) {
		op1 = 1 + rec(a, b, i + 1, j + 1);
	} else {
		op2 = rec(a, b, i + 1, j);
		op3 = rec(a, b, i, j + 1);
	}
	memo[i][j] = max(op1, max(op2, op3));
	return max(op1, max(op2, op3));
}
void print_LCS(vector<vector<int>>&dp, string a, string b) {
	string ans = "";
	int i = n, j = m;
	while (i > 0 and j > 0) {
		if (a[i - 1] == b[j - 1]) {
			ans += a[i - 1];
			i--, j--;
		} else {
			if (dp[i - 1][j] > dp[i][j - 1]) {
				ans += a[i - 1];
				i--;
			} else {
				ans += b[j - 1]; j--;
			}
		}
	}
	reverse(ans.begin(), ans.end());
	cout << ans << endl;
}
//check test cases
void solve() {
	//code here
	string a, b; cin >> a >> b;
	// cout << a << " " << b << endl;
	memo.resize(a.size() + 1, vector<int>(b.size() + 1, -1));
	cout << rec(a, b, 0, 0) << endl;
	vector<vector<int>>dp(a.size() + 1, vector<int>(b.size() + 1, 0));
	for (int i = 1; i <= (int)a.size(); i++) {
		for (int j = 1; j <= (int)b.size(); j++) {
			dp[i][j] = max((a[i - 1] == b[j - 1]) + dp[i - 1][j - 1], max(dp[i][j - 1], dp[i - 1][j]));
		}
	}
	cout << dp[a.size()][b.size()] << endl;
	print_LCS(dp, a, b);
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