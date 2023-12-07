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
const int N = 1e5;
int n = N;
vector<int>g[N];
vector<int>rev[N];//kosarauju's
vector<pair<int, int>>gr[N];
vector<vector<int>>edgeList;
vector<int>vis(N, 0);

//Traversals
void BFS(int src) {
	vis[src] = 1;
	queue<int>q;
	q.push(src);
	vector<int>bfs;
	while (!q.empty()) {
		int node = q.front();
		bfs.push_back(node);
		q.pop();
		for (auto nbr : g[node]) {
			if (!vis[nbr]) {
				q.push(nbr);
			}
		}
	}
	for (auto it : bfs) {
		cout << it << ' ';
	}
	cout << endl;
}
void DFS(int src, int par) {
	vis[src] = 1;
	for (auto nbr : g[src]) {
		if (vis[nbr] == 0) {
			DFS(nbr, src);
		}
	}
}

//connected components

// undirected
void connected_BFS() {
	int n = 10;
	int components = 0;
	for (int i = 0; i < n; i++) {
		if (vis[i]) {
			BFS(i);
			components++;
		}
	}
	cout << components << endl;
	return;
}
void connected_DFS() {
	int n = 10;
	int components = 0;
	for (int i = 0; i < n; i++) {
		if (vis[i]) {
			DFS(i, 0);
			components++;
		}
	}
}

//directed -> kosaraju's and tarjan's algo
// Kosarajus's algo

stack<int>st;
void kdfs(int cur) {
	vis[cur] = 1;
	for (auto nbr : g[cur]) {
		if (vis[nbr] == 0) {
			kdfs(nbr);
		}
	}
	st.push(cur);
}
void reverse() {
	for (int i = 0; i < 10; i++) {
		for (auto j : g[i]) {
			rev[j].push_back(i);
		}
	}
}
void kdfs2(int cur) {
	vis[cur] = true;
	cout << cur << ' ';
	for (auto nbr : rev[cur]) {
		if (vis[nbr] == 0) {
			kdfs(nbr);
		}
	}
}
void kosaraju() {
	for (int i = 1; i <= 10; i++) {
		if (vis[i] == 0) {
			kdfs(i);
		}
	}
	reverse();
	fill(all(vis), 0);
	int components = 0;
	while (!st.empty()) {
		int node = st.top();
		st.pop();
		if (vis[node] == 0) {
			kdfs2(node);
			components++;
		}
	}
	cout << components << endl;

}
//Topological sorting ->DFS and kahn's algorithm
vector<int>track, visited;
vector<int>topo_sort;
void tdfs(int cur) {
	vis[cur] = 1;
	track[cur] = 1;
	for (auto nbr : g[cur]) {
		if (track[nbr] == 1) {
			cout << "Cycle" << endl;
			return;
		}
		if (vis[nbr] == 0) {
			tdfs(nbr);
		}
	}
	topo_sort.push_back(cur);//in final answer
	//we have to reverse it
	track[cur] = false;
}
//kahn's algorithms to find topo ordering
void tbfs(int src) {
	queue<int>q;
	vector<int>indegree(n + 1, 0);
	for (auto node : g) {
		for (auto it : node) {
			indegree[it]++;
		}
	}
	for (int i = 1; i <= n; i++) {
		if (indegree[i] == 0) {
			q.push(i);
		}
	}
	vector<int>topo_order;
	int cnt = 0;
	while (!q.empty()) {
		int node = q.front();
		q.pop();
		cnt++;
		topo_order.push_back(node);
		for (auto nbr : g[node]) {
			indegree[nbr]--;
			if (indegree[nbr] == 0) {
				q.push(nbr);
			}
		}
	}
	if (cnt != n) {
		cout << "DAG is not possible!, cycle is present" << endl;
		return;
	}
	for (auto it : topo_order) {
		cout << it << ' ';
	}
	cout << endl;
}

//Bipatite
void Bibfs(int cur, int par, int col) {
	vis[cur] = 1;
	for (auto nbr : g[cur]) {
		if (vis[cur] == 0) {
			vis[cur] = col;
			Bibfs(nbr, cur, 3 - col);
		} else if (vis[col] == vis[nbr]) {
			cout << "bipartite not possible!" << endl;
			return;
		}
	}
}

//cycles ->directed! undirected
void cDFS(int cur, int par) {
	vis[cur] = 1;
	for (auto nbr : g[cur]) {
		if (!vis[nbr]) {
			cDFS(cur, nbr);
		} else if (nbr != par) {
			cout << "cycle is present" << endl;
		}
	}
}
int  cBFS(int src) {
	queue<int>q;
	q.push(src);
	vis[src] = 1;
	while (!q.empty()) {
		int node = q.front();
		q.pop();
		for (auto nbr : g[node]) {
			if (vis[nbr] == 0) {
				vis[nbr] = 1;
				q.push(nbr);
			} else if (nbr != node) {
				cout << "cycle is present" << endl;
			}
		}
	}
}
void scDFS(int cur, int &ans, int par, vector<int>&dist) {
	vis[cur] = 1;
	for (auto nbr : g[cur]) {
		if (vis[nbr] == 0) {
			dist[nbr] = dist[cur] + 1;
			scDFS(nbr, ans, cur, dist);
		} else {
			if (nbr != par) {
				ans = min(ans, dist[cur] + dist[nbr] + 1);
			}
		}
	}
}
void scBFS(int src, int n, int &ans) {
	queue<int>q;
	q.push(src);
	vector<int>dist(n + 1, INT_MAX);
	dist[src] = 0;
	vector<int>par(n + 1);
	par[src] = -1;
	while (!q.empty()) {
		int node = q.front();
		q.pop();
		for (auto nbr : g[node]) {
			if (dist[nbr] == INT_MAX) {
				dist[nbr] = dist[node] + 1;
				par[nbr] = node;
			} else {
				if (dist[nbr] >= dist[node]) {
					ans = min(ans, dist[node] + dist[nbr] + 1);
				}
			}
		}
	}

}
int shortest_cycle(int src) {
	int ans = n + 1;
	for (int i = 1; i <= n; i++) {
		scBFS(i, n, ans);
	}
	if (ans == n + 1) {
		cout << "No cycle" << endl;
	} else {
		cout << ans << endl;
	}

}
int longeset_cycle(int src) {
	///max condition with shortest cycle
}


/*
shortest paths->
        ->0-1BFS
        ->Dijkstra
        ->Bellamn ford
        ->floyd warshall
*/
//0-1 bfs
void BFS_01(int src) {
	deque<int>dq;
	dq.push_back(src);
	vector<int>dist(n + 1, INT_MAX);
	dist[src] = 1;
	while (!dq.empty()) {
		int node = dq.front();
		dq.pop_front();
		for (auto nbr : gr[node]) {
			if (dist[nbr.F] == INT_MAX) {
				if (nbr.S == 0) {
					dq.push_front(nbr.F);
				} else {
					dq.push_back(nbr.F);
				}
				dist[nbr.F] = dist[node] + nbr.S;
			}
		}
	}
}
//Dijsktra
void Dijsktra(int src) {
	priority_queue<pair<int, int>>pq;
	pq.push({0, src});
	vector<int>dist(n + 1, INT_MAX);
	dist[src] = 0;
	while (!pq.empty()) {
		int node = pq.top().second;
		int wt = -pq.top().first;
		pq.pop();
		if (dist[node] == inf) continue;
		for (auto nbr : gr[node]) {
			if (dist[nbr.F] > nbr.S + dist[node]) {
				dist[nbr.F] = nbr.S + dist[node];
				pq.push({ -dist[nbr.F], nbr.F});
			}
		}
	}
}
//bellman ford
void bellman_ford(int  n, int src) {
	vector<int>dist(n + 1, inf);
	dist[src] = 0;
	for (int i = 1; i < n; i++) {
		bool change = false;
		for (auto it : edgeList) {
			int u = it[0], v = it[1],  wt = it[2];
			if (dist[u] != inf and dist[v] > ( wt + dist[u])) {
				dist[v] = dist[u] + wt;
				change = true;
			}
		}
		if (change == false) {
			break;
		}
	}
	for (auto it : edgeList) {
		int u = it[0], v = it[1], wt = it[0];
		if (dist[u] != inf and dist[v] > wt + dist[u]) {
			cout << "negative cycle is present" << endl;
			return;
		}
	}
}

void print_shortest_path(int par[][11], int i, int j) {
	if (i != j) print_shortest_path(par, i, par[i][j]);
	cout << j << "->";
}

void floyd_warshall() {
	//printing bhi chahiye
	int mat[11][11];
	int par[11][11];
	int dist[11][11];
	for (int i = 1; i <= 10; i++) {
		for (int j = 1; j <= 10; j++) {
			par[i][j] = i;
			if (i == j) {
				dist[i][j] = 0;
			} else {
				dist[i][j] = inf;
			}
		}
	}
	for (int k = 1; k <= 10; k++) {
		for (int i = 1; i <= 10; i++) {
			for (int j = 0; j <= 10; j++) {
				if (dist[i][j] > (dist[i][k] + dist[k][j])) {
					dist[i][j] = dist[i][k] + dist[k][j];
					par[i][j] = par[k][j];
				}
			}
		}
	}
	int src = 1, dest = 9;
	print_shortest_path(par, src, dest);
}

//spanning trees ->kruskal's algorithms
struct UnionFind {
	int n, set_size, *parent, *rank;
	UnionFind() {};
	UnionFind(int a) {
		n = set_size = a;
		parent = new int[n + 1];
		rank = new int [n + 1];
		for (int i = 1; i <= n; i++) {
			parent[i] = i;
			rank[i] = 1;
		}
	}
	int find(int x) {
		if (parent[x] != x) {
			return parent[x] = find(parent[x]);
		}
		return x;
	}
	void merge(int a, int b) {
		int x = find(a), y = find(b);
		if (rank[x] >= rank[y]) {
			rank[x] += rank[y];
			parent[y] = x;
		} else {
			rank[y] += rank[x];
			parent[x] = y;
		}
		set_size--;
	}
	int size() {
		return set_size;
	}
	~UnionFind() {
		delete [] parent;
		delete [] rank;
	}
};
void kruskal() {
	int n = N;
	UnionFind uf(n);
	int mst_cost = 0;
	vector<pair<int, int>>ans;
	vector<pair<int, pair<int, int>>>edgeList;
	int cnt = 0;
	for (auto it : edgeList) {
		int x = uf.find(it.S.F), y = uf.find(it.S.S);
		int s1 = uf.find(x), s2 = uf.find(y);
		if (s1 != s2) {
			uf.merge(s1, s2);
			mst_cost += it.F;
			cnt++;
			ans.push_back({it.S.F, it.S.S});
		} else {
			cout << "contains cycle" << endl;
		}
	}
	if (cnt != n - 1) {
		cout << "not possible" << endl;
	}
	cout << mst_cost << endl;
}

void prims(int src) {
	priority_queue<pair<int, int>>pq;
	pq.push({0, src});
	vis[src] = 1;
	int mst_cost = 0;
	vis[src] = 1;
	while (!pq.empty()) {
		int wt = -pq.top().F;
		int node = pq.top().S;
		pq.pop();
		if (vis[node]) {
			continue;
		}
		mst_cost += wt;
		vis[node] = 1;
		for (auto nbr : gr[node]) {
			if (!vis[nbr.F]) {
				pq.push({ -nbr.S, nbr.F});
			}
		}
	}
	cout << mst_cost << endl;
}

























//check test cases
void solve() {
	//code here
	int n, m; cin >> n >> m;
	for (int i = 0; i < m; i++) {
		int x, y; cin >> x >> y;
		// int u, v, w;cin>>u>>v>>w;
		g[x].push_back(y);
		g[y].push_back(x);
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