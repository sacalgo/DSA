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

vector<int>memo;
int rec(int x, vector<int>&arr) {
	if (x == 0) return 1;
	if (x < 0) return 1e9;
	if (memo[x] != -1) {
		return memo[x];
	}
	int ans = 1e9;
	for (int i = 0; i < arr.size(); i++) {
		ans = min(ans, 1 + rec(x - arr[i], arr, memo));
	}
	return memo[x] = ans;
}
//check test cases
void solve() {
	//code here
	int n, x; cin >> n >> x;
	vector<int>num(n);
	for (int i = 0; i < n; i++) {
		cin >> num[i];
	}
	memo.resize(x, -1);
	int ans = rec(x, arr);
	if (ans == 1e9) {
		cout << -1 << endl;
	} else {
		cout << ans - 1 << endl;
	}
	vector<int>dp(x + 1, 1e9);
	dp[0] = 1;
	for (int i = 1; i <= x; i++) {
		for (int j = 0; j < n; j++) {
			if (i - num[j]) {
				dp[i] = min(dp[i], 1 + dp[i - num[j]]);

			}
		}
	}
	if (dp[x] == 1e9) {
		cout << -1 << endl;
	} else {
		cout << dp[x] - 1 << endl;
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