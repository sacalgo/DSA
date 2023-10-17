#include <bits/stdc++.h>
using namespace std;
using ll = long long;

const int inf = 1e9;
const int mod = 1e9 + 7;
int freq[1001];
int freq2[1001];

//check test cases
void solve() {
	//code here
	int n, k; cin >> n >> k;
	string a, s; cin >> a >> s;
	for (int i = 0; i < 1001; i++) {
		freq[i] = 0;
		freq2[i] = 0;
	}
	for (int i = 0; i < k; i++) {
		freq2[s[i]]++;
	}
	// for (int i = 0; i < k; i++) {
	// 	cout << freq2[s[i]] << " " << freq[s[i]] << endl;
	// }
	// cout << endl;
	int tail = 0;
	int head = -1;
	int ans = 0;
	while (tail < n) {
		while ((head + 1) < n and freq[a[head + 1]] < freq2[a[head + 1]]) {
			head++;
			freq[a[head]]++;
		}
		ans += (head - tail + 1 == k) ? 1 : 0;
		if (tail <= head) {
			freq[a[tail]]--;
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