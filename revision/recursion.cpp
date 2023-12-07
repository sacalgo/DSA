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
int lastOcc(int *a, int n, int key) {
	if (n == 0) {
		return -1;
	}
	int idx = lastOcc(a + 1, n - 1, key);
	if (idx == -1) {
		if (a[0] == key) {
			return 0;
		}
		return -1;
	}
	return idx + 1;
}



int bin_expo(int a, int b) {
	int res = 1;
	while (b) {
		if (b & 1) {
			res = 1LL * res * a % mod;
		}
		a = 1LL * a * a % mod;
		b >>= 1;
		cout << a << ' ' << b << ' ' << res << endl;
	}
	return res;
}
int fastPower(int a, int b) {
	if (b == 0) {
		return 1;
	}
	int ans = fastPower(a, b / 2);
	ans *= ans;
	if (b & 1) {
		return ans * a;
	}
	return ans;
}

void mergeSort()




void solve() {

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

	solve();


	return 0;
}