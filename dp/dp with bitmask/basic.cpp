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

void add(int &subset, int bit) {
	subset |= (1LL << (bit - 1));//
	// subset^=(1LL<<(bit-1));
}
void remove(int &subset, int bit) {
	subset ^= (1LL << (bit - 1));
}
void display(int subset) {
	for (int bit = 0; bit <= 15; bit++) {
		if ((1LL << bit)&subset) {
			cout << bit + 1 << ' ';
		}
	}
	cout << endl;
}
//check test cases
void solve() {
	//code here
	int set = 15;
	display(set);
	remove(set, 2);
	display(set);
	remove(set, 4);
	display(set);
	add(set, 5);
	display(set);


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