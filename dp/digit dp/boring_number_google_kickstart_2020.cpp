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
const int N = 1e5 + 5;

//at even positions digit should be even and in odd positions
//digit should be odd, count those numbers from L to R

int dp[N][2][2][2];
int fun(string&R, int n, bool even, bool leading, bool tight) {
	if (n == 0) return 1;
	if (dp[n][even][leading][tight] != -1) {
		return dp[n][even][leading][tight];
	}
	if (even) {

		vector<int>digits = {0, 2, 4, 6, 8};
		int ub = tight ? (R[R.length() - n] - '0') : 9;
		ll answer = 0;
		for (int dig : digits) {
			if (dig <= ub) {
				answer += fun(R, n - 1, 0, 0, (tight & (dig == ub)));
			}
		}
		return dp[n][even][leading][tight] = answer;
	} else {
		vector<int>digits = {1, 3, 5, 7, 9};
		int ub = tight ? (R[R.length() - n] - '0') : 9;
		ll answer = 0;
		if (leading == 1) {
			answer += fun(R, n - 1, 0, 1, 0);
		}
		for (int dig : digits) {
			if (dig <= ub) {
				answer += fun(R, n - 1, 1, 0, (tight & (dig == ub)));
			}
		}
		return dp[n][even][leading][tight] = answer;
	}
	return 0;
}

//check test cases
void solve() {
	//code here
	ll L, R; cin >> L >> R;
	L--;
	string l, r;
	l = to_string(L), r = to_string(R);
	memset(dp, -1, sizeof(dp));
	ll right = fun(r, r.length(), 0, 1, 1);
	memset(dp, -1, sizeof(dp));
	ll left = fun(l, l.length(), 0, 1, 1);
	cout << right - left << endl;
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

/*
3
5 15
120 125
779 783
output:
6
3
2
*/