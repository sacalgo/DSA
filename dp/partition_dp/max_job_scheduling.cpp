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
const int N = 1e5;

bool cmp(vector<int>&v1, vector<int>&v2) {
	return v1[1] <= v2[1];
}

int findBest(vector<vector<int>>&v, int i) {
	int lo = 0, hi = i - 1;
	while (lo <= hi) {
		int mid = (lo + hi) / 2;
		if (v[mid][1] < v[i][0]) {
			if (v[mid + 1][1] < v[i][0]) {
				lo = mid + 1;
			} else {
				return mid;
			}
		} else {
			hi = mid - 1;
		}
	}
	return -1;
}

ll min_cost(vector<vector<int>>&v) {
	int n = v.size();
	vector<ll>dp(n + 1, 0);
	dp[0] = v[0][2];
	for (int i = 1; i < n; i++) {
		ll temp = v[i][2];
		int best = findBest(v, i);
		if (best != -1) {
			temp += dp[best];
		}
		dp[i] = max(temp, dp[i - 1]);
	}
	// cout << dp[n - 1] << endl;
	return dp[n - 1];
}

//check test cases
void solve() {
	//code here
	int n; cin >> n;
	vector<vector<int>>v;
	for (int i = 0; i < n; i++) {
		int l, r, cost; cin >> l >> r >> cost;
		v.push_back({l, r, cost});
	}
	sort(all(v), cmp);
	cout << min_cost(v) << endl;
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
	// while (t--)
	solve();

	return 0;
}