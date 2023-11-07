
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

/*
can sell and buy multiple times
->before buying next one, you have to sell
->b b->X this you can't be done
b s b s ->this should be the way
6
7 1 5 3 6 4
output: 7
*/
vector<vector<int>>memo;
int rec(vector<int>&a, int i, int buy, int n) {
	if (i == n) {
		return 0;
	}
	if (memo[i][buy] != -1) {
		return memo[i][buy];
	}
	int profit = 0;
	if (buy) {
		profit = max(-a[i] + rec(a, i + 1, 0, n), 0 + rec(a, i + 1, 1, n));
	} else {
		profit = max(a[i] + rec(a, i + 1, 1, n), +rec(a, i + 1, 0, n));
	}
	return memo[i][buy] = profit;
}

//check test cases
void solve() {
	//code here
	int n; cin >> n;
	vector<int>a(n);
	for (int i = 0; i < n; i++) {
		cin >> a[i];
	}
	memo.resize(n + 1, vector<int>(2, -1));
	cout << rec(a, 0, 1, n) << endl;
	vector<vector<int>>dp(n + 1, vector<int>(2, 0));
	for (int i = 1; i <= n; i++) {
		for (int j = 0; j < 2; j++) {
			if (j) {
				dp[i][j] = max(-a[i - 1] + dp[i - 1][0], dp[i - 1][1]);
			} else {
				dp[i][j] = max(a[i - 1] + dp[i - 1][1], dp[i - 1][0]);
			}
		}
	}
	cout << dp[n][1] << endl;

	for (int i = 0; i <= n; i++) {
		for (int j = 1; j >= 0; j--) {
			dp[i][j] = 0;
		}
	}

	for (int i = n - 1; i >= 0; i--) {
		for (int j = 0; j < 2; j++) {
			if (j) {
				dp[i][j] = max(-a[i] + dp[i + 1][0], dp[i + 1][1]);
			} else {
				dp[i][j] = max(a[i] + dp[i + 1][1], dp[i + 1][0]);
			}
		}
	}
	cout << dp[0][1] << endl;

	//Space optimization
	vector<int>ahead(2, 0), cur(2, 0);

	for (int i = n - 1; i >= 0; i--) {
		for (int j = 0; j < 2; j++) {

			if (j) {
				cur[j] = max(-a[i] + ahead[0], ahead[1]);
			} else {
				cur[j] = max(a[i] + ahead[1], ahead[0]);
			}
		}
		ahead = cur;
	}
	cout << ahead[1] << endl;

	//greedy solution
	int bd = 0, sd = 0, ans = 0;
	for (int i = 1; i < n; i++) {
		if (a[i] >= a[i - 1]) {
			sd++;
		} else {
			ans += a[sd] - a[bd];
			bd = sd = i;
		}
	}
	ans += a[sd] - a[bd];
	cout << ans << endl;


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