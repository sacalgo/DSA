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
vector<int>a;
vector<vector<vector<int>>>answer;
void rec(int i, int n, int k, int ssf, vector<vector<int>>ans) {
	if (i >= n) {
		if (ssf == k) {
			answer.push_back(ans);
		}
		return;
	}
	for (int j = 0; j < ans.size(); j++) {
		if (ans[j].size() > 0) {
			ans[j].push_back(a[i]);
			rec(i + 1, n, k, ssf, ans);
			ans[j].pop_back();
		} else {
			ans[j].push_back(a[i]);
			rec(i + 1, n,  k, ssf + 1, ans);
			ans[j].pop_back();
			break;
		}
	}
}

//check test cases
void solve() {
	//code here
	int n, k; cin >> n >> k;
	a.resize(n);
	for (int i = 0; i < n; i++) {
		cin >> a[i];
	}
	vector<vector<int>>ans;
	for (int i = 0; i < k; i++) {
		ans.push_back({});
	}
	rec(0, n, k, 0, ans);
	for (auto i : answer) {
		for (auto j : i) {
			cout << '[';
			for (auto m : j) {
				cout << m << " ";
			}
			cout << ']' << ", ";
		}
		cout << endl;
	}
	cout << endl;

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