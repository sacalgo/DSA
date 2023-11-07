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
const int  N = 1e5 + 5;
/*
problem statement:
 10 20 30 10
 jump 1 or two step ->
 cost =abs(a[i]-a[i-1]);
 we have to minimize the cost of it

*/

vector<int>memo(N, -1);
int rec(vector<int>&jumps, int i, int n) {

	if (i >= n - 1) {
		return 0;
	}
	if (memo[i] != -1) {
		return memo[i];
	}
	int ans2 = 0;
	int ans1 = abs(jumps[i] - jumps[i + 1]) + rec(jumps, i + 1, n);
	if (i < n - 2)
		ans2 = abs(jumps[i] - jumps[i + 2]) + rec(jumps, i + 2, n);

	return memo[i] = min(ans1, ans2);


}
//check test cases
void solve() {
	//code here
	int n; cin >> n;
	vector<int>jumps(n);
	for (int i = 0; i < n; i++) {
		cin >> jumps[i];
	}
	memo.resize(n + 1, -1);
	cout << rec(jumps, 0, n) << endl;
	vector<int>dp(n)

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