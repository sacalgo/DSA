#include<bits/stdc++.h>
using namespace std;
using ll = long long ;
using ld = long double ;

#define all(c) begin(c) end(c)
#define S first
#define F first

int fib(int n) {
	if (n == 0 or n == 1) {
		return n;
	}
	return fib(n - 1) + fib(n - 2);
}

int fact(int n) {
	if (n == 0) {
		return 1;
	}
	return n * fact(n - 1);
}

void increasing(int n) {
	if (n <= 0) {
		return ;
	}
	increasing(n - 1);
	cout << n << " ";
}
void decreasing(int n) {
	if (n <= 0) {
		return;
	}
	cout << n << " ";
	decreasing(n - 1);
}

bool isSorted(int *a, int n) {
	if (n == 1 or n == 0) {
		return true;
	}
	if (a[n - 1] >= a[n - 2] and isSorted(a, n - 1)) {
		return true;
	}
	return false;
}

void first_occ(int r) {

}
void solve() {
	int n; cin >> n;
	int a[n];
	for (int i = 0; i < n; i++) {
		cin >> a[i];
	}
	cout << isSorted(a, n) << endl;

}
int main() {

	//fastio
	ios_base::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);

#ifndef ONLINE_JUDGE
	freopen("input.txt", "r", stdin);
	freopen("output.txt", "w", stdout);
#endif
#ifndef ONLINE_JUDGE
	freopen("error.txt", "w", stderr);
#endif

	int t = t;
	cin >> t;
	while (t--) {
		solve();
	}



	return 0;
}