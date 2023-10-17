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
const int N = 1e5;

//no. of bst's can we make from n nodes
//if binary trees then please mutiply it with n! to catalan numbgers
int ncr(int n, int r) {
	double res = 1.0;
	for (int i = 1; i <= r; i++) {
		res = res * (n - r + i) / i;
	}
	return (int)(res + 0.01);
}

//check test cases
void solve() {
	//code here
	int n; cin >> n;
	vector<int>dp(n + 1, 0);
	dp[0] = dp[1] = 1;
	for (int i = 2; i <= n; i++) {
		for (int j = 1; j <= i; j++) {
			dp[i] += dp[j - 1] * dp[i - j];
		}
	}
	cout << dp[n] << endl;
	cout << ncr(2 * n, n) / (n + 1) << endl;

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