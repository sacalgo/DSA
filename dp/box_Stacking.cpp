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


class volume {
public:
	int l, b, h;
};
static bool cmp(volume &v1, volume &v2) {
	return v1.l * v1.b > v2.l * v2.b;
}
//check test cases
void solve() {
	//code here
	int n; cin >> n;
	vector<int>ht(n), wt(n), lt(n);
	for (int i = 0; i < n; i++) {
		cin >> ht[i];
	}
	for (int i = 0; i < n; i++) cin >> wt[i];

	for (int i = 0; i < n; i++) cin >> lt[i];
	vector<volume>v(6 * n);

	for (int i = 0; i < n; i++) {
		v[i] = {ht[i], wt[i], lt[i]};
		v[i + n] = {ht[i], lt[i], wt[i]};
		v[i + 2 * n] = {wt[i], ht[i], lt[i]};
		v[i + 3 * n] = {wt[i], lt[i], ht[i]};
		v[i + 4 * n] = {lt[i], wt[i], ht[i]};
		v[i + 5 * n] = {lt[i], ht[i], wt[i]};
	}
	sort(all(v), cmp);
	// for (auto i : v) {
	// 	cout << i.l << " " << i.b << " " << i.h << endl;
	// }
	// cout << endl;
	vector<int>dp(n * 6);
	int ans = 0;
	for (int i = 0; i < n * 6; i++) {
		int mx = 0;
		for (int j = 0; j < i; j++) {
			if (v[i].l < v[j].l and v[i].b < v[j].b) {
				mx = max(mx, dp[j]);
			}
		}
		// cout << i << " " << mx << endl;
		dp[i] = mx + v[i].h;
	}
	// for (auto i : dp) {
	// 	cout << i << " ";
	// }
	// cout << endl;
	cout << *max_element(all(dp));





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