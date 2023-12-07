#include <bits/stdc++.h>
using namespace std;
using ll = long long;
using ld =  long double;
#define S second
#define F first
#define all(c) begin(c), end(c)
#define prDouble(x) cout<<fixed<<setprecision(6)<<x

const ll INF = 1e18 + 10;
const int inf = 1e9 + 10;
const int mod = 1e9 + 7;//998244353


/*
https://codeforces.com/contest/16/problem/E
*/

double prob[20][20];
double dp[(1 << 19)];

double pMove(int prev_mask, int j, int &n) {
	int k = __builtin_popcount(prev_mask);
	ll den = k * (k - 1) / 2;
	double moveProb = 0;
	for (int fish = 0; fish < n; fish++) {
		if ((1 << fish) & (prev_mask)) {
			moveProb += prob[fish + 1][j + 1];
		}

	}
	return moveProb / (1.0 * den);
}
double soln(int mask, int n) {
	int alive = __builtin_popcount(mask);
	if (alive == n) {
		return 1;
	}
	if (dp[mask] > -0.9) {
		// cout << "hey" << endl;
		return dp[mask];
	}
	// cout << "hello" << endl;
	double answer = 0;
	for (int fish = 0; fish < n; fish++) {
		if ( !(mask & (1 << fish)) ) {
			int prev_mask = mask ^ (1 << fish);
			double prev_day = soln(prev_mask, n);
			answer += prev_day * pMove(prev_mask, fish, n);
		}
	}
	return dp[mask] = answer;
}
//check test cases
void solve() {
	//code here
	int n, m; cin >> n >> m;
	memset(dp, -1, sizeof dp);

	for (int i = 1; i <= n; i++) {
		for (int j = 1; j <= n; j++) {
			cin >> prob[i][j];
		}
	}
	for (int i = 0; i < n; i++) {
		cout << soln((1 << i), n);
		cout << ' ';
	}
	cout << endl;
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
	// cin >> t;
	while (t--)
		solve();

	return 0;
}