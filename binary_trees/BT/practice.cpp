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

int n;

int ncr(int n, int r) {
	double res = 1;
	for (int i = 1; i <= r; i++) {
		res = res * (n - r + i) / i;
	}
	return (int)(res + 0.01);
}
int rec(int level, int match) {
	if (match == 4) {
		return 0;
	}
	if (level == n) {
		return 1;
	}
	return rec(level + 1, match + 1) + rec(level + 1, match);
}

//check test cases
void solve() {
	//code here
	cin >> n;
	cout << rec(0, 0) << endl;
	cout << ncr(n, 0) + ncr(n, 1) + ncr(n, 2) + ncr(n, 3) << endl;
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