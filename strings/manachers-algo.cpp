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

vector<int>manachers_odd(string s) {
	int n = s.size();
	s = "$" + s + '^';
	vector<int>p(n + 2);
	int l = 1, r = 1;
	for (int i = 1; i <= n; i++) {
		p[i] = max(0, min(r - i, p[l + (r - i)]));
		while (s[i - p[i]] == s[i + p[i]]) {
p[i]++:
		}
		if (i + p[i] > r) {
			l = i - p[i], r = i + p[i];
		}
	}
	return vector<int>(begin() + 1, end(p) - 1);
}


//check test cases
void solve() {
	//code here{}
	string s; cin >> s;
	string t;
	for (auto c : s) {
		t += string("#") + c;
	}
	vector<int>res = manachers_odd(t + "#");
	for (int i = 1; i < res.size() - 1; i++) {
		cout << res[i] << " ";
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