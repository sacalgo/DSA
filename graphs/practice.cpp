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
const int N = 1e5 + 5;


//check test cases
void solve() {
	//code here
	int n, m; cin >> n >> m;
	vector<vector<int>>dist(n + 1, vector<int>(n + 1, inf));
	for (int i = 1; i <= m; i++) {
		int x, y, wt; cin >> x >> y >> wt;
		dist[x][y] = wt;
		dist[y][x] = wt;
	}
	for (int i = 1; i <= n; i++) {
		dist[i][i] = 0;
	}
	for (int k = 1; k <= n; k++) {
		for (int i = 1; i <= n; i++) {
			for (int j = 1; j <= n; j++) {
				if ( dist[i][k] != inf and dist[k][j] != inf and dist[i][j] > (dist[i][k] + dist[k][j])) {
					dist[i][j] = dist[i][k] + dist[k][j];
				}
			}
		}
	}
	for (int i = 1; i <= n; i++) {
		for (int j = 1; j <= n; j++) {
			if (dist[i][j] == inf) {
				cout << "inf ";
			} else {
				cout << dist[i][j] << " ";
			}
		}
		cout << endl;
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