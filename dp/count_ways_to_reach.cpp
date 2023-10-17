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

const int N = 1e5 + 1;


/*
we have to reach nth step using 1 or 2 step at a time
*/

vector<int>memo;
int rec(int n) {
	if (n == 0) return 1;
	if (n < 0) return 0;
	if (memo[n] != -1) {
		return memo[n];
	}
	return memo[n] = rec(n - 1) + rec(n - 2);
}

//check test cases
void solve() {
	//code here
	int n; cin >> n;
	memo.resize(n + 1, -1);
	cout << rec(n) << endl;
	vector<int>dp(n + 1, 0);
	dp[0] = 1, dp[1] = 1;
	for (int i = 2; i <= n; i++) {
		dp[i] = dp[i - 1] + dp[i - 2];
	}
	cout << dp[n] << endl;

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