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


//check test cases
void solve() {
	//code here
	string str1, str2;
	cin >> str1 >> str2;
	int l1 = str1.size(), l2 = str2.size();

	vector<vector<int>>dp(l1 + 1, vector<int>(l2 + 1, 0));
	for (int i = 1; i <= l1; i++) {
		for (int j = 1; j <= l2; j++) {
			dp[i][j] = max((str1[i - 1] == str2[j - 1]) + dp[i - 1][j - 1], max(dp[i][j - 1], dp[i - 1][j]));
		}
	}
	int common = dp[l1][l2];
	if (common == 0) {
		cout << str1 + str2 << endl;
		return;
	}
	vector<pair<int, int>>v;
	int i = l1, j = l2;
	while (i > 0 and j > 0) {
		if (str1[i - 1] == str2[j - 1]) {
			v.push_back({i - 1, j - 1});
			i--, j--;
		} else if (dp[i - 1][j] > dp[i][j - 1]) {
			i--;
		} else {
			j--;
		}
	}
	cout << common << endl;
	cout << v.size() << endl;
	reverse(all(v));
	for (auto i : v) {
		cout << i.F << " " << i.S << endl;
	}
	string ans = "";
	int prev1 = -1;
	int prev2 = -1;
	for (int i = 0; i < common; i++) {
		int idx1 = v[i].first, idx2 = v[i].second;
		for (int j = prev1 + 1; j < idx1; j++) {
			ans += str1[j];
		}
		for (int j = prev2 + 1; j < idx2; j++) {
			ans += str2[j];
		}
		ans += str1[idx1];
		prev1 = idx1, prev2 = idx2;
	}
	for (int i = prev1 + 1; i < l1; i++) {
		ans += str1[i];
	}
	for (int i = prev2 + 1; i < l2; i++) {
		ans += str2[i];
	}
	cout << ans << " " << ans.size() << " " << l1 + l2 << endl;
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