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

int rec(vector<int>&a, int n, int sum) {
	if (sum < 0) {
		return 0;
	}
	if (sum == 0) {
		return 1;
	}
	if (memo[sum] != -1) {
		return memo[sum];
	}
	int ans = 0;
	for (int i = 0; i < n; i++) {
		ans += rec(a, n, sum - a[i]);
	}
	return memo[sum] = ans;
}

//check test cases
void solve() {
	//code here
	int n; cin >> n;
	vector<int>a(n);
	for (int i = 0; i < n; i++) {
		cin >> a[i];
	}
	int k; cin >> k;
	memo.resize(k + 1, -1);
	cout << rec(a, n, k) << endl;

	vector<int>dp(k + 1, 0);
	dp[0] = 1;
	for (int i = 1; i <= k; i++) {
		for (int j = 0; j < n; j++) {
			if (i - a[j] >= 0 and dp[i - a[j]]) {
				dp[i] += dp[i - a[j]];
			}
		}
	}
	cout << dp[k] << endl;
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