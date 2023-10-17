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
int rec(int i, int tar vector<int>&arr) {
	if (i == 0) {
		if (tar == 0 and arr[0] == tar) {
			return 2;
		} else if (tar == 0 or arr[0] == tar) {
			return 1;
		}
		return 0;
	}
	if (memo[i][tar] != -1) {
		memo[i][tar];
	}
	int f = 0, s = 0;
	if (tar - arr[i] >= 0) {
		f = rec(i - 1, tar - arr[i], arr);
	}
	s = rec(i - 1, tar, arr);
	return memo[i][tar] = (f + s) % mod;
}

//check test cases
void solve() {
	//code here

	int n, d; cin >> n >> d;
	vector<int>a(n);
	for (int i = 0; i < n; i++) {
		cin >> a[i];
	}
	int sum = accumulate(all(a), 0);
	sum = (sum - d) / 2; // s1+s2= sum , s1-s2=d  -> s1=(sum-d)/2
	if (sum < 0 or sum & 1) {
		cout << 0 << endl;
		return;
	}
	memo.resize(n + 1, vector<int>(sum + 1, -1));
	cout << rec(n - 1, sum, a) << endl;
	vector<vector<int>>dp(n + 1, vector<int>(sum + 1, 0));
	if (a[0] == 0 and sum == 0) dp[0][0] = 2;
	else dp[0][0] = 1;
	for (int i = 1; i <= n; i++) {
		for (int j = 0; j <= sum; j++) {
			if (j - a[i - 1] >= 0) {
				dp[i][j] = (dp[i - 1][j] + dp[i - 1][j - a[i - 1]]) % mod;
			} else {
				dp[i][j] = dp[i - 1][j];
			}
		}
	}
	cout << dp[n][sum] << endl;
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