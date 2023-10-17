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
bool rec(string a, string b, int i, int  j, int n, int m) {
	if (i == n and j == m) {
		return true;
	}
	if (i == n) {
		if (b[j] == '*') j++;
		while (j + 1 < m and b[j + 1] == '*') {
			j += 2;
		}
		if (j == m) return true;
		return false;
	}
	if (a[i] == b[j] or b[j] == '.') {
		bool op1 = rec(a, b, i + 1, j + 1, n, m);
		bool op2 = false, op3 = false;
		if (j + 1 < m and b[j + 1] == '*') {
			//repeat same sequence
			op2 = rec(a, b, i + 1, j, n, m);
			//skip char
			op3 = rec(a, b, i, j + 2, n, m);
		}
		return memo[i][j] = (op1 or op2 or op3);
	}
	if (b[j] == '*') {
		return memo[i][j] = rec(a, b, i, j + 1, n, m);
	}
	if (j + 1 < m and b[j + 1] == '*') {
		//skip
		return  memo[i][j] = rec(a, b, i, j + 2, n, m);
	}
	return false;
}

//check test cases
void solve() {
	//code here

	string a, b; cin >> a >> b;
	memo.resize(a.size() + 1, vector<int>(b.size() + 1, -1));
	cout << rec(a, b, 0, 0, a.size(), b.size()) << endl;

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