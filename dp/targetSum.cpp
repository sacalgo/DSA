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

bool rec(int n, int i, vector<int>&a, int sum) {
	if (sum == 0) {
		return true;
	}
	if (sum < 0 or i == n + 1 ) {
		return false;
	}
	// cout << "i->" << i << " sum->" << sum << endl;
	bool r1 = rec(n, i + 1, a, sum - a[i]);
	bool r2 = rec(n, i + 1, a, sum);
	if (r1 or r2) {
		return true;
	}
	return false;
}
void tSum(vector<int>&a, int sum) {
	int n = a.size();
	vector<int>dp(sum + 1, 0);
	dp[0] = 1;
	for (int i = 0; i <= sum; i++) {
		for (int j = 1; j <= n; j++) {
			if (dp[i]) {
				dp[i + a[j]] = true;
			}
		}
	}
	cout << dp[sum] << endl;
}
//check test cases
void solve() {
	//code here
	int n, sum; cin >> n;
	vector<int>a(n + 1);
	for (int i = 1; i <= n; i++) {
		cin >> a[i];
	}
	cin >> sum;
	cout << rec(n, 1, a, sum) << endl;
	vector < vector<bool>>dp(n + 1, vector<bool>(sum + 1, 0));
	for (int i = 0;  i <= n; i++) {
		dp[i][0] = 1;
	}
	for (int i = 1; i <= n; i++) {
		for (int j = 1; j <= sum; j++) {
			if (j - a[i] >= 0) {
				dp[i][j] = dp[i - 1][j] || dp[i - 1][j - a[i]];
			} else {
				dp[i][j] = dp[i - 1][j];
			}
		}
	}
	cout << dp[n][sum] << endl;
	tSum(a, sum);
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