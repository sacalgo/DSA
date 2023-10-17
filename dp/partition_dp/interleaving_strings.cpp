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


vector<vector<vector<int>>>memo;
bool rec(string a, string b, string c, int i, int j, int k) {
	if (i == a.size() and j == b.size() and k == c.size()) {
		return true;
	}
	if (i == a.size()) {
		while (j < b.size() and k < c.size() and b[j] == c[k]) {
			j++, k++;
		}
		if (j == b.size() and k == c.size()) {
			return true;
		}
		return false;
	}
	if (j == b.size()) {
		while (i < a.size() and k < c.size() and a[i] == c[k]) {
			i++, k++;
		}
		if (i == a.size() and k == c.size()) {
			return true;
		}
		return false;
	}
	if (memo[i][j][k] != -1) {
		return memo[i][j][k];
	}
	bool op1 = false, op2 = false;
	if (a[i] == c[k]) {
		op2 = rec(a, b, c, i + 1, j, k + 1);
	}
	if (b[j] == c[k]) {
		op1 = rec(a, b, c, i, j + 1, k + 1);
	}
	if (a[i] != c[k] and b[j] != c[k]) {
		return false;
	}
	return memo[i][j][k] = (op1 | op2);
}
//check test cases
void solve() {
	//code here
	string a, b, c; cin >> a >> b >> c;
	memo.resize(a.size() + 1, vector<vector<int>>(b.size() + 1, vector<int>(c.size() + 1, -1)));
	cout << rec(a, b, c, 0, 0, 0) << endl;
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