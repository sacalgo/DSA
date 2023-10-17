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
void dfs(int node, vector<bool>&visited) {
	visited[node] = true;
	for (auto nbr : g[node]) {
		if (!visited[nbr]) {
			dfs(nbr, visited);
		}
	}
}
void bfs(int src,  vector<bool>&vis){
	queue<int>q;
	q.push(src);
	vis[src]=1;
	while(!q.empty()){
		int node=q.front();q.pop();
		for(auto child:g[node]){
			if(!vis[child]){
				q.push(child);
				vis[child]=true;
			}
		}
	}
}

//check test cases
void solve() {
	//code here
	int n; cin >> n;
	g.resize(n + 1);
	for (int i = 0; i < n; i++) {
		int x, y; cin >> x >> y;
		g[x].push_back(y);
		g[y].push_back(x);
	}
	int cnt = 0;
	vector<bool>visited(8, 0);
	for (int i = 0; i < 8; i++) {
		if (!visited[i]) {
			dfs(i, visited);
			cnt++;
		}
	}
	fill(visited.begin(), visited.end(), 0);
    for (int i = 0; i < 8; i++) {
		if (!visited[i]) {
		     bfs(i, visited);
			cnt++;
		}
	}
	cout << cnt << endl;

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