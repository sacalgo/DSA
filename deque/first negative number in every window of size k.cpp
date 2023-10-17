#include <bits/stdc++.h>
using namespace std;
using ll = long long;

const int inf = 1e9;
const int mod = 1e9 + 7;


void solve() {
	int n , k; cin >> n >> k;
	int a[n];
	for (int i = 0; i < n; i++) {
		cin >> a[i];
	}
	deque<int>dq;
	for (int i = 0; i < k; i++) {
		while (!dq.empty() and a[dq.front()] >= 0) {
			dq.pop_front();
		}
		dq.push_back(i);
	}
	for (int i = k; i < n; i++) {
		while (!dq.empty() and a[dq.front()] >= 0) {
			dq.pop_front();
		}
		if (dq.empty()) {
			cout << 0 << " ";
		} else {
			cout << a[dq.front()] << " ";
		}
		//remove which are not the part of window
		while (!dq.empty() and i - dq.front() >= k) {
			dq.pop_front();
		}

		//remove which are not useful
		while (!dq.empty() and a[dq.front()] >= 0) {
			dq.pop_front();
		}
		dq.push_back(i);
	}
	while (!dq.empty() and a[dq.front()] >= 0) {
		dq.pop_front();
	}
	if (!dq.empty()) {
		cout << a[dq.front()] << "\n";
	} else {
		cout << 0 << "\n";
	}
}

//check test cases
void slve() {
	//code here
	int n, k; cin >> n >> k;
	int a[n];
	for (int i = 0; i < n; i++) {
		cin >> a[i];
	}
	int idx = 0;
	deque<int>dq;
	for (int i = 0; i < k; i++) {
		dq.push_back(i);
	}
	for (int i = k; i < n; i++) {
		while (!dq.empty() and a[dq.front()] >= 0) {
			dq.pop_front();
			idx++;
		}
		if (dq.empty()) {
			cout << 0 << " ";
		} else {
			cout << a[dq.front()] << " ";
			while (i - idx >= k) {
				dq.pop_front();
				idx++;
			}
		}
		dq.push_back(i);
	}
	while (!dq.empty() and a[dq.front()] >= 0) {
		dq.pop_front();
	}
	if (dq.empty()) {
		cout << 0 << "\n";
	} else {
		cout << a[dq.front()] << "\n";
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
	int t; cin >> t; while (t--)
		solve();

	return 0;
}