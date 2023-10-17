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
	vector<int>pre(n);
	for (int i = 0; i < n; i++) {
		cin >> a[i];
		pre[i] = a[i];
		if (i) pre[i] ^= pre[i - 1];
	}
	for (auto i : pre) {
		cout << i << endl;
	}
	cout << endl;
	map<int, vector<int>>M;
	for (int i = 0; i < n; i++) {
		M[pre[i]].push_back(i);
	}
	int cnt = 0;
	for (int i = 0; i < n; i++) {
		if (pre[i] == 0) {
			cnt += i;
		}
	}
	int cnt2 = 0;
	for (auto i : M) {
		if (i.second.size() > 1) {
			cout << i.first << "->" << endl;
			int prev = 0;
			for (int j = 1; j < i.second.size(); j++) {
				int fPrev = i.second[j] - i.second[j - 1] - 1;
				int fStart = 0;
				if (prev != 0) {
					fStart = (i.second[j - 1] - i.second[j - 2]);
				}
				cout << i.second[j - 1] << "," << i.second[j] << " " << fPrev << " " << fStart << " " << prev;
				prev = fPrev + fStart + prev;
				cout << " " << prev << endl;
				cnt2 += prev;
			}
			cout << endl;
			for (int j = (int)i.second.size() - 1; j > 1; j--) {

			}
		}
	}
	cout << cnt << " " << cnt2 << " " << cnt + cnt2 << endl;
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