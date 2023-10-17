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
int rec(int n, vector<int>&a, int sum) {
	if (sum == 0) {
		return 1;
	}
	if (sum < 0) {
		return 0;
	}
	if (memo[sum] != -1) {
		return memo[sum];
	}
	int mx = 0;
	for (int i = 0; i < n; i++) {
		mx += rec(n, a, sum - a[i]);
	}
	memo[sum] = mx;
	return mx;
}

//check test cases
void solve() {
	//code here
	int n; cin >> n;
	vector<int>a(n);
	for (int i = 0; i < n; i++) {
		cin >> a[i];
	}
	int sum; cin >> sum;
	memo.resize(sum + 1, -1);
	cout << rec(n, a, sum) << endl;
	vector<int>dp(sum + 1);
	dp[0] = 1;
	for (int i = 0; i <= sum; i++) {
		for (int j = 0; j < n; j++) {
			if (dp[i] and i + a[j] <= sum) {
				dp[i + a[j]] += dp[i];
			}
		}
	}
	cout << dp[sum] << endl;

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