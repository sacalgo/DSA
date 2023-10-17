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
	string s; cin >> s;
	int n = s.length();
	int lps[n + 1];
	int i = 0, j = -1;
	lps[0] = -1;
	while (i < n) {
		while (j != -1 and s[i] != s[j]) {
			j = lps[j];
		}
		i++, j++, lps[i] = j;
	}
	for (int i = 1; i <= n; i++) {
		cout << lps[i] << " ";
	}
	cout << endl;
	int period = n - lps[n];
	cout << n << endl;
	if (n % period == 0) {
		cout << period << endl;
	} else {
		cout << n << endl;
	}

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
/*
abcabcabc
output:3
abcababcab
output:5
*/