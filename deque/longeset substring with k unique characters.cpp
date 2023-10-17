#include <bits/stdc++.h>
using namespace std;
using ll = long long;

const int inf = 1e9;
const int mod = 1e9 + 7;
int freq[1000];
int distint = 0;

bool isDistinct(char x) {
	return freq[x] == 0;
}

void insert(char x) {
	freq[x]++;
	if (freq[x] == 1) {
		distint++;
	}
}
void remove(char x) {
	freq[x]--;
	if (freq[x] == 0) {
		distint--;
	}
}

//check test cases
void solve() {
	//code here
	int n, k; cin >> n >> k;
	string a; cin >> a;
	for (int i = 0; i < 1000; i++) {
		freq[i] = 0;
	}

	int tail = 0;
	int head = -1;
	int ans = 0;
	while (tail < n) {
		while ((head + 1) < n and distint <= k) {
			if (isDistinct(a[head + 1]) and distint == k) {
				break;
			}
			head++;
			insert(a[head]);
		}
		ans = max(ans, head - tail + 1);

		if (tail <= head) {
			remove(a[tail]);
			tail++;
		} else {
			tail++;
			head++;
		}
	}

	cout << ans << "\n";
	distint = 0;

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