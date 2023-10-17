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
	int n; cin >> n;
	vector<int>a(n);
	for (int i = 0; i < n; i++) {
		cin >> a[i];
	}
	stack<int>st;
	int ans = 0;
	vector<int>v(n);
	for (int i = 0; i < n; i++) {
		if (st.empty()) {
			st.push(i);
			continue;
		} else {
			while (!st.empty() and a[st.top()] > a[i]) {
				int x = st.top();
				st.pop();
				int left = 0, right = 0;
				if (st.empty()) {
					left = x + 1;
					right = i - x;
				} else {
					left = x - st.top();
					right = i - x;
				}
				v[x] = (left + right - 1) * a[x];
				ans = max(ans, (left + right - 1) * a[x]);
			}
		}
		st.push(i);
	}
	cout << st.size() << endl;
	while (!st.empty()) {
		int x = st.top();
		st.pop();
		int left = 0, right = 0;
		if (st.empty()) {
			left = x + 1;
			right = n - x;
		} else {
			left = x - st.top();
			right = n - x;
		}
		v[x] = (left + right - 1) * a[x];
		ans = max(ans, (left + right - 1) * a[x]);
	}
	cout << ans << endl;
	for (auto i : v) {
		cout << i << " ";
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