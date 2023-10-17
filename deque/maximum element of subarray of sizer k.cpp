#include <bits/stdc++.h>
using namespace std;
using ll = long long;

const int inf = 1e9;
const int mod = 1e9 + 7;

//check test cases
void solve() {
	//code here
	int n, k; cin >> n >> k;
	int a[100100];
	for (int i = 0; i < n; i++) {
		cin >> a[i];
	}
	//k size window
	deque<int>dq(k);
	for (int i = 0; i < k; i++) {
		while (!dq.empty() and a[i] > a[dq.back()]) {
			dq.pop_back();
		}
		dq.push_back(i);
	}
	for (int i = k; i < n; i++) {
		cout << a[dq.front()] << " ";

		//1. Remove the elements which are not the part
		//of the window(contraction)
		while (!dq.empty() and i - dq.front() >= k) {
			dq.pop_front();
		}
		//2.Remove the elements which are not useful
		//and are in window
		while (!dq.empty() and a[i] >= a[dq.back()] ) {
			dq.pop_back();
		}
		//3. Add the new elements(Expansion)
		dq.push_back(i);
	}

	if (!dq.empty()) {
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