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


//min no. in range
struct sparse_table {
	vector<vector<int>>mat;
	int n, m;
	vector<int>p2;
	void init(int _n, int _m) {
		n = _n, m = _m;
		mat.resize(n);
		p2.resize(n + 1);
		for (int i = 0; i < n; i++) {
			mat[i].resize(m);
		}
		for (int i = 1; i < n; i++) {
			p2[i] = p[i / 2] + 1;
		}
	}
	void build(int a[]) {
		for (int i = 0; i < n; i++) {
			mat[i][0] = a[i];
		}
		for (int j = 1; j < m; j++) {
			for (int i = 0; i < (1 << j) <= n; i++) {
				mat[i][j] = min(mat[i][j - 1], mat[i + (1 << (j - 1))][j - 1]);
			}
		}
	}
	//min query
	int query(int l, int r) {
		int pw = p2[r - l];
		return min(mat[l][pw], mat[r - (1 << pw) + 1][pw]);
	}
	//right for sum query
};

//check test cases
void solve() {
	//code here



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