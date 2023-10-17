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

vector<int> Zfuntion(string s) {
	int n = s.length();
	vector<int>z(n + 1, 0);
	int l = 0, r = 0;;
	for (int i = 0; i < n; i++) {
		if (i <= r) {
			z[i] = min(r - i + 1, z[i - 1]);
		}
		while (i + z[i] < n and s[i] == s[i + z[i]]) {
			z[i]++;
		}
		if (i + z[i] - 1 > r) {
			l = i;
			r = i + z[i] - 1;
		}
	}
	return z;
}


//check test cases
void solve() {
	//code here
	string s; cin >> s;
	vector<int>z = Zfuntion(s);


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