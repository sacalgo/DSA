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

vector<int>memo;

int rec(vector<int>&a, int i, int n, int k) {
	if (i >= n - 1) {
		return 0;
	}
	if (memo[i] != -1) return memo[i];
	int ans = INT_MAX;
	for (int j = 1; j <= k; j++) {
		if (i + j < n) {
			int jump = rec(a, i + j, n, k) + abs(a[i] - a[i + j]);
			ans = min(ans, jump);
		}
	}
	return memo[i] = ans;
}

//check test cases
void solve() {
	//code here
	// int n, k; cin >> n >> k;
	// vector<int>a(n);
	// memo.clear();
	// memo.resize(n, -1);
	// for (int i = 0; i < n; i++) {
	// 	cin >> a[i];
	// }
	// cout << rec(a, 0, n, k) << endl;
	while (1) {

	}

	cout << "Sachin" << endl;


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
	solve();

	return 0;
}