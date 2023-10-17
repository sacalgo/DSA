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

//lps->proper prefix which is also a proper suffix

void alternate_stuff(string pat) {
	int len = 0;
	vector<int>lps(pat.length(), 0);
	int i = 1;
	lps[0] = 0;
	while (i < pat.length()) {
		if (pat[i] == pat[len]) {
			len++;
			lps[i] = len;
			i++;
		} else {
			if (len != 0) {
				len = lps[len - 1];
			} else if (len == 0) {
				lps[i] = 0;
				i++;
			}
		}
	}
}
void fun(string str) {
	int n = str.length();
	int lps[n + 1];
	lps[0] = -1;
	int i = 0, j = -1;
	while (i < n) {
		while (j != -1 and s[i] != s[j]) {
			j = lps[j];
		}
		i++, j++, lps[i] = j;
	}
}

//check test cases
void solve() {
	//code here
	string s; cin >> s;
	int n = s.length();
	int lps[n + 1];
	lps[0] = -1;
	int i = 0, j = -1;
	//o(n)
	while (i < n) {
		while (j != -1 and s[j] != s[i]) {
			j = lps[j];
		}
		i++, j++, lps[i] = j;
	}
	for (int i = 1; i <= n; i++) {
		cout << lps[i] << " ";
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
/*
abcabcabc
lps:0 0 0 1 2 3 4 5 6
*/