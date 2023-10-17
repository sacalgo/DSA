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


vector<vector<int>>g;
int sssp(int src, int dest) {
	vector<int>dist(g.size(), INT_MAX);
	vector<int>parent(g.size(), -1);
	dist[src] = 0;
	parent[src] = src;
	queue<int>q;
	q.push(src);
	while (!q.empty()) {
		int node = q.front();
		q.pop();
		for (auto nbr : g[node]) {
			if (dist[nbr] == INT_MAX) {
				q.push(nbr);
				dist[nbr] = dist[node] + 1;
				parent[nbr] = node;
			}
		}
	}
	// for (int i = 0; i <= 36; i++) {
	// 	cout << i << " " << dist[i] << endl;
	// }
	int temp = dest;
	while (temp != src) {
		cout << temp << "<--";
		temp = parent[temp];
	}
	cout << src << endl;
	return dist[dest];
}
//check test cases
void solve() {
	//code here

	int board[50] = {0};
	board[2] = 13;
	board[5] = 2;
	board[9] = 18;
	board[18] = 11;
	board[17] = -13;
	board[20] = -14;
	board[24] = -8;
	board[25] = 10;
	board[32] = -2;
	board[34] = -22;

	g.resize(37);

	//add edges to the graph
	for (int i = 0; i <= 36; i++) {
		for (int dice = 1; dice <= 6; dice++) {
			int j = i + dice;
			j += board[j];
			if (j <= 36) {
				g[i].push_back(j);
			}
		}
	}
	cout << g.size() << endl;
	// g[36].push_back(36);
	cout << g.size() << endl;
	cout << sssp(0, 36) << endl;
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