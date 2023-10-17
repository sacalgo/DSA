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

//no of digits from L to R which has sum of digits
//equals to x

int dp[100][181][2];
int  fun(string &num, int n, int x, bool tight) {
	if (x < 0) return 0;
	if (num.size() == 0) return 0;
	if (n == 1) {
		if (x >= 0 and x <= 9) {
			return 1;
		}
		return 0;
	}
	if (dp[n][x][tight] != -1) {
		return dp[n][x][tight];
	}
	int up_digit = num[num.length() - n] - '0';
	int ub = tight ? up_digit : 9;
	int answer = 0;
	for (int dig = 0; dig <= ub; dig++) {
		answer += fun(num, n - 1, x - dig, tight & (dig == ub));
	}
	return dp[n][x][tight] = answer;
}

//check test cases
void solve() {
	//code here
	memset(dp, -1, sizeof dp);
	string L = "", R = "1120343423443535";
	if (L.size()) {
		char last_char = L[L.size() - 1];
		L[L.size() - 1] = last_char - 1;
	}
	ll left = fun(R, R.length(), 15, 1);
	ll right = fun(L, L.length(), 15, 1);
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