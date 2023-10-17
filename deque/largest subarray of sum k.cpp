#include <bits/stdc++.h>
using namespace std;
using ll = long long;

const int inf = 1e9;
const int mod = 1e9 + 7;

//check test cases
void solve() {
	//code here
	int n, k; cin >> n >> k;
	int a[n];
	for (int i = 0; i < n; i++) {
		cin >> a[i];
	}
	int ans = 0;
	int tail = 0;
	int head = -1;
	int temp = 0;
	while (tail < n) {
		while ((head + 1) < n and a[head + 1] + temp <= k) {
			head++;
			temp += a[head];
		}
		if (temp == k)
			ans = max(head - tail + 1, ans);
		if (tail <= head) {
			temp -= a[tail];
			tail++;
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