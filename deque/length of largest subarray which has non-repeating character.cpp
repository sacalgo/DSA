#include <bits/stdc++.h>
using namespace std;
using ll = long long;

const int inf = 1e9;
const int mod = 1e9 + 7;

int freq[1000100];

//check test cases
void solve() {
	//code here
	int n; cin >> n;
	string s; cin >> s;
	for (int i = 0; i < 1000100; i++) {
		freq[i] = 0;
	}
	//cout << endl;
	int tail = 0;
	int head = -1;
	int ans = 1;
	int temp = 0;
	while (tail < n) {
		while ((head + 1) < n and freq[s[head + 1]] == 0) {
			head++;
			freq[s[head]]++;
			temp++;
		}
		ans = max(temp, ans);
		if (tail <= head) {
			freq[s[tail]] --;
			tail++;
			temp--;
		} else {
			tail++;
			head++;
		}
	}
	cout << ans << "\n";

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
	int t; cin >> t; while (t--)
		solve();

	return 0;
}