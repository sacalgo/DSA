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
const int N = 1e3;

int par[N][N];

vector<vector<int>>g;

void printPath(int i, int j) {
	if (i != j) printPath(i, par[i][j]);
	cout << j << "->";
}

// n
//check test cases
void solve() {
	//code here
	int n, m; cin >> n >> m;
	g.resize(n + 1, vector<int>(n + 1, inf));
	for (int i = 1; i <= n; i++) {
		for (int j = 1; j <= n; j++) {
			par[i][j] = i;
			if (i == j) g[i][j] = 0;
		}
	}
	for (int  i = 0; i < m; i++) {
		int x, y, wt; cin >> x >> y >> wt;
		g[x][y] = wt;
		g[y][x] = wt;
	}
	//par[i][j] i->x->y->....->par[i][j]->j
	for (int k = 1; k <= n; k++) {
		for (int i = 1; i <= n; i++) {
			for (int j = 1; j <= n; j++) {
				if (g[i][k] != inf and g[k][j] != inf and  g[i][j] > g[i][k] + g[k][j]) {
					g[i][j] = g[i][k] + g[k][j];
					par[i][j] = par[k][j];
				}
			}
		}
	}
	for (int i = 1; i <= 9; i++) {
		for (int j = 1; j <= 9; j++) {
			cout << g[i][j] << " ";
		}
		cout << endl;
	}
	//g[a][b] a->to b
	printPath(1, 9);
	cout << endl;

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

/*
n,m:9 14
1 2 4
1 8 8
2 3 8
2 8 11
3 4 7
3 9 2
3 6 4
4 5 9
4 6 14
5 6 10
6 7 2
7 8 1
7 9 6
8 9 7

output:
0 4 12 19 21 11 9 8 14
4 0 8 15 22 12 12 11 10
12 8 0 7 14 4 6 7 2
19 15 7 0 9 11 13 14 9
21 22 14 9 0 10 12 13 16
11 12 4 11 10 0 2 3 6
9 12 6 13 12 2 0 1 6
8 11 7 14 13 3 1 0 7
14 10 2 9 16 6 6 7 0
1->2->3->9->



*/