#include <bits/stdc++.h>
using namespace std;
using ll = long long;

const int inf = 1e9;
const int mod = 1e9 + 7;

int freq[1000];
int freq2[1000];

//check test cases
void solve() {
	//code here
	int n, k; cin >> n >> k;
	string a, s; cin >> a >> s;
	int cnt = 0;
	for (int i = 0; i < k; i++) {
		if (freq[s[i]] == 0) {
			cnt++;
		}
		freq[s[i]]++;
	}
	// cout << cnt << "\n";
	// for (int i = 0; i < k; i++) {
	// 	cout << freq[s[i]] << " ";
	// }
	// cout << endl;

	int tail = 0;
	int head = -1;
	int ans = 1e9;
	int idx = -1;
	while (tail < n) {
		while ((head + 1) < n and cnt >= 0) {
			if (cnt == 0) {
				break;
			}
			head++;
			freq[a[head]]--;
			if (freq[a[head]] == 0) {
				cnt--;
			}
		}
		//cout << tail << " " << head << " " << cnt << "\n";
		if (cnt == 0) {
			ans = min(ans, head - tail + 1);
			idx = tail;
		}
		if (tail <= head) {
			freq[a[tail]]++;
			if (freq[a[tail]] > 0) {
				cnt++;
			}
			tail++;
		} else {
			tail++;
			head++;
		}

	}
	//cout << endl;
	cout << ans << " " << a.substr(idx, ans) << endl;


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