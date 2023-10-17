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


vector<int>a, w;
vector<int>memo;

int rec(int n, int W) {
	if (W <= 0 or n < 0) {
		return 0;
	}
	if (memo[W] != -1) {
		return memo[W];
	}
	int op1 = 0, op2 = 0;
	if (W - w[n] >= 0) {
		op1 = a[n] + rec(n, W - w[n]);
	}
	op2 = rec(n - 1, W);
	memo[W] = max(op1, op2);

	return max(op1, op2);
}

//check test cases
void solve() {
	//code here
	int n; cin >> n;
	a.resize(n), w.resize(n);
	for (int i = 0; i < n; i++) {
		cin >> a[i];
	}
	for (int i = 0; i < n; i++) {
		cin >> w[i];
	}
	int W; cin >> W;
	memo.resize(W + 1, -1);
	cout << rec(n - 1, W) << endl;
	vector<int>dp(W + 1, 0);
	for (int i = 0; i < n; i++) {
		for (int j = 1; j <= W; j++) {
			if (j - w[i] >= 0) {
				dp[j] = max( a[i] + dp[j - w[i]], dp[j]);
			}
		}
	}
	cout << dp[W] << endl;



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