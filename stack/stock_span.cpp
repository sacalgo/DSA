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
	vector<int>a(n + 1);
	for (int i = 1; i <= n; i++) {
		cin >> a[i];
	}
	stack<int>st;
	vector<int>ans;
	for (int i = 1; i <= n; i++) {
		if (st.empty()) {
			ans.push_back(i);
		} else {
			while (!st.empty() and a[st.top()] < a[i]) {
				st.pop();
			}
			if (st.empty()) {
				ans.push_back(i);
			} else {
				ans.push_back(i - st.top());
			}
		}
		st.push(i);
	}
	for (auto i : ans) {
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