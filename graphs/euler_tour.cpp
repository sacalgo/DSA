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

vector<int>g[100005];
int timer = 0;
vector<int>in(100005, 0), out(100005, 0);

void euler_tour_1(int cur, int par) {
	cout << cur << " ";
	in[cur] = ++timer;
	for (auto child : g[cur]) {
		if (child != par) {
			euler_tour_1(child, cur);
			cout << cur << " ";
			out[cur] = ++timer;
		}
	}
}
void euler_tour_2(int cur, int par) {
	cout << cur << " ";
	in[cur] = ++timer;
	for (auto child : g[cur]) {
		if (child != par) {
			euler_tour_2(child, cur);
		}
	}
	cout << cur << " ";
	out[cur] = ++timer;
}
void euler_tour_3(int cur, int par) {
	cout << cur << " ";
	in[cur] = ++ timer;
	for (auto child : g[cur]) {
		if (child != par) {
			euler_tour_3(child, cur);
		}
	}
	out[cur] = timer;
	return ;
}

//whether x is ancestor of y or not
bool is_ancestor(int x, int y) {
	return in[x] <= in[y] and out[x] >= out[y];
}

//check test cases
void solve() {
	//code here
	int n;
	cin >> n;
	for (int i = 0; i < n - 1; i++) {
		int x, y; cin >> x >> y;
		g[x].push_back(y);
		g[y].push_back(x);
	}
	timer = 0;
	// euler_tour_1(1, 0);
	// cout << endl;
	// euler_tour_2(1, 0);
	// cout << endl;
	euler_tour_3(1, 0);
	cout << endl;
	for (int i = 1; i <= n; i++) {
		cout << in[i] << " " << out[i] << endl;
	}
	if (is_ancestor(5, 7)) {
		cout << "YES" << endl;
	} else {
		cout << "NO\n";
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
	int t = 1;
	cin >> t;
	while (t--)
		solve();

	return 0;
}