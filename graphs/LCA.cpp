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
const int M = 22;

vector<int>g[N];
int Par[N][M], dep[N];
int parent[N];
int timer;

int tin[N], tout[N];

void dfs(int cur, int par) {
	parent[cur] = par;
	tin[cur] = ++timer;
	for (auto child : g[cur]) {
		if (child != par) {
			dep[child] = dep[cur] + 1;
			dfs(child, cur);
		}
	}
	tout[cur] = timer;
}
void cal_sparse_table(int cur, int par) {
	Par[cur][0] = par;
	for (int j = 1; j < M; j++) {
		//3 2^3=8, 2^(3-1)+2^(3-1), 4+4=8
		Par[cur][j] = Par[Par[cur][j - 1]][j - 1];
	}
	for (auto x : g[cur]) {
		if (x != par) {
			cal_sparse_table(x, cur);
		}
	}
}


//O(log(n))==O(M)
int LCA_using_depth(int u, int v) {
	if (u == v) return u;
	if (dep[u] < dep[v]) swap(u, v);
	//dep[u]>dep[v]
	int diff = dep[u] - dep[v];
	for (int i = M - 1; i >= 0; i--) {
		if ((diff >> i) & 1) {
			u = Par[u][i];
		}
	}
	//after this u and v are on the same depth

	//if v was ancestory of u
	if (u == v) return u;

	//to cover diff-1
	for (int i = M - 1; i >= 0; i--) {
		if (Par[u][i] != Par[v][i]) {
			u = Par[u][i];
			v = Par[v][i];
		}
	}
	// u and v are standing on different nodes
	return Par[u][0];//Par[v][0];
}

int LCA_brute(int u, int v) {
	if (u == v) return u;
	if (dep[u] < dep[v]) swap(u, v);
	while (dep[u] > dep[v]) {
		u = parent[u];
	}
	//u and v are at same level
	while (u != v) {
		u = parent[u];
		v = parent[v];
	}
	return u;
}
bool is_ancestor(int x, int y) {
	return  tin[x] <= tin[y] and tout[x] >= tout[y];
}

int LCA_using_time_in_out(int u, int v) {
	if (is_ancestor(u, v)) return u;
	if (is_ancestor(v, u)) return v;

	for (int i = M - 1; i >= 0; i--) {
		//Par[u][i] is not ancestory of v then move to it
		if (!is_ancestor(Par[u][i], v)) {
			u = Par[u][i];
		}
	}
	return Par[u][0];

}
//check test cases
void solve() {
	//code here
	int n; cin >> n;
	for (int i = 1; i < n; i++) {
		int x, y; cin >> x >> y;
		g[x].push_back(y);
		g[y].push_back(x);
	}
	dep[1] = 0;
	timer = 0;
	tin[0] = 0, tout[0] = n + 1; //universal parent
	dfs(1, 0);
	cal_sparse_table(1, 0);
	cout << LCA_brute(19, 16) << endl;
	cout << LCA_using_depth(19, 16) << endl;
	cout << LCA_using_time_in_out(19, 16) << endl;
	cout << LCA_brute(9, 9) << endl;
	cout << LCA_using_depth(9, 9) << endl;
	cout << LCA_using_time_in_out(9, 9) << endl;
	cout << LCA_brute(9, 2) << endl;
	cout << LCA_using_depth(9, 2) << endl;
	cout << LCA_using_time_in_out(9, 2) << endl;
	cout << LCA_brute(9, 15) << endl;
	cout << LCA_using_depth(9, 15) << endl;
	cout << LCA_using_time_in_out(9, 15) << endl;
	cout << LCA_brute(18, 15) << endl;
	cout << LCA_using_depth(18, 15) << endl;
	cout << LCA_using_time_in_out(18, 15) << endl;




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
n:19
1 2
1 3
2 4
2 5
5 6
6 7
6 8
6 9
3 10
3 11
10 17
17 18
17 19
11 12
12 13
12 14
12 15
15 16


checking :
cout << LCA_brute(19, 16) << endl;
	cout << LCA_using_depth(19, 16) << endl;
	cout << LCA_using_time_in_out(19, 16) << endl;
	cout << LCA_brute(9, 9) << endl;
	cout << LCA_using_depth(9, 9) << endl;
	cout << LCA_using_time_in_out(9, 9) << endl;
	cout << LCA_brute(9, 2) << endl;
	cout << LCA_using_depth(9, 2) << endl;
	cout << LCA_using_time_in_out(9, 2) << endl;
	cout << LCA_brute(9, 15) << endl;
	cout << LCA_using_depth(9, 15) << endl;
	cout << LCA_using_time_in_out(9, 15) << endl;
	cout << LCA_brute(18, 15) << endl;
	cout << LCA_using_depth(18, 15) << endl;
	cout << LCA_using_time_in_out(18, 15) << endl;


output:
3
3
3
9
9
9
2
2
2
1
1
1
3
3
3
*/