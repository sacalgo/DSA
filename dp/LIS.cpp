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


/*
10
1 5 7 10 9 6 7 9 8 9 2 3
output: 5


*/

//LCS way to solve is basically sort the array and take LCS of sorted and unsorted array
vector<vector<int>>memo;
//just remove I then it would make somme space optimaxtion
int rec(vector<int>a, int n, int i, int prev) {
	if (i == n) {
		return 0;
	}
	if (prev != -1 and memo[i][prev] != -1) {
		return memo[i][prev];
	}
	if (prev == -1 || a[prev] < a[i]) {
		int ans1 = 1 + rec(a, n, i + 1, i);
		int ans2 = rec(a, n, i + 1, prev);
		return memo[i][prev] = max(ans1, ans2);
	} else {
		return memo[i][prev] = rec(a, n, i + 1, prev );
	}
}


int LIS(vector<int>a) {
	vector<int>ans;
	for (auto i : a) {
		if (ans.empty() || i > ans.back()) {
			ans.push_back(i);
		} else {
			auto it = lower_bound(all(ans), i);
			*it = i;
		}
	}
	return ans.size();
}

void printLIS(vector<int>a) {
	int n = a.size();
	vector<int>ans;
	vector<int>insertedAt((int)a.size() + 1);
	int idx = 0;
	for (auto i : a) {
		if (ans.empty() or i > ans.back()) {
			ans.push_back(i);
			insertedAt[idx] = ans.size();
		} else {
			auto it = lower_bound(all(ans), i);
			*it = i;
			insertedAt[idx] = it - ans.begin() + 1;
		}
		idx++;
	}

	int curlen = ans.size();
	vector<int>lis;
	for (int i = n; i >= 0; i--) {
		if (insertedAt[i] == curlen) {
			lis.push_back(a[i]);
			curlen--;
		}
	}
	reverse(all(lis));
	for (auto it : lis) {
		cout << it << " ";
	}
	cout << endl;

}
void print_LIS(vector<int>a) {
	vector<int>ans;
	vector<pair<int, pair<int, int>>>v;
	int idx = 0;
	for (auto i : a) {
		if (ans.empty() or i > ans.back()) {
			ans.push_back(i);
		} else {
			auto it = lower_bound(all(ans), i);
			*it = i;
		}
		int it = upper_bound(all(ans), i) - ans.begin();
		v.push_back({idx, {it,  i}});
		idx++;
	}
	sort(all(v));
	for (auto i : v) {
		cout << i.F << " " << i.S.F << " " << i.S.S << endl;
	}
	cout << endl;
	vector<int>lis;
	int n = ans.size();
	int num = INT_MAX;
	for (int i = v.size() - 1; i >= 0; i--) {
		if (n <= 0) {
			break;
		}
		if (n == v[i].S.F and num > v[i].S.S) {
			lis.push_back(v[i].S.S);
			num = v[i].S.S;
			n--;
		}
	}
	reverse(all(lis));
	for (auto i : lis) {
		cout << i << ' ';
	}
	cout << endl;
}
//check test cases
void solve() {
	//code here
	int n; cin >> n;
	vector<int>a(n);
	for (int i = 0; i < n; i++) {
		cin >> a[i];
	}
	memo.resize(n, vector<int>(n, -1));
	cout << rec(a, n, 0, -1) << endl;
	vector<vector<int>>dp(n + 1, vector<int>(n + 1 , 0));
	for (int i = 1; i <= n; i++) {
		dp[i][i] = 1;
		for (int j = 1; j < i; j++) {
			if (a[i - 1] > a[j - 1]) {
				dp[i][j] = max(1 + dp[j][j ], dp[i][j - 1]);
			} else {
				dp[i][j] = dp[i][j - 1];
			}
		}
		dp[i][i] = max(dp[i][i - 1], dp[i][i]);
	}
	int mx = 0;
	for (auto i : dp) {
		for (auto j : i) {
			mx = max(j, mx);
			// cout << j << ' ';
		}
		// cout << endl;

	}
	cout << mx << endl;
	vector<int>d(n, 1);
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < i; j++) {
			if (a[i] > a[j]) {
				d[i] = max(d[i], 1 + d[j]);
			}
		}
	}
	cout << *max_element(all(d)) << endl;
	cout << LIS(a) << endl;
	print_LIS(a);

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