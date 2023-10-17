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

map<pair<string, string>, bool>M;
bool rec(string a, string b) {
	if (a == b) {
		return true;
	}
	if (M.count({a, b})) {
		return M[ {a, b}];
	}
	for (int i = 0; i < a.size() - 1; i++) {
		string s1 = a.substr(0, i + 1);
		string s2 = a.substr(i + 1);
		string s3 = b.substr(0, i + 1);
		string s4 = b.substr(i + 1);
		string s5 = b.substr(0, a.size() - 1 - i);
		string s6 = b.substr(a.size() - 1 - i);
		if ((rec(s1, s3) and rec(s2, s4)) or (rec(s1, s6) and rec(s2 , s5))) {
			return M[ {a, b}] = true;
		}
	}
	return M[ {a, b}] = false;
}

//check test cases
void solve() {
	//code here
	string a, b; cin >> a >> b;
	cout << rec(a, b) << endl;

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