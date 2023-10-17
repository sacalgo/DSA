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
vector<int>g[N];


class node {
public:
	int data;
	node *left;
	node *right;
	node (int d) {
		data = d;
		left = NULL;
		right = NULL;
	}
};


//preorder build
node *buildTree() {
	int d;
	cin >> d;
	if (d == -1) {
		return NULL;
	}
	node *n = new node(d);
	n->left = buildTree();
	n->right = buildTree();
	return n;
}

map<node*, node*>par;
map<node*, int>vis;

node *t = nullptr;

void preOrder(node *root, node *parent, int d) {
	if (root == NULL) return;
	if (root->left) {
		g[root->data].push_back(root->left->data);
		g[root->left->data].push_back(root->data);
	}
	if (root->data == d) {
		t = root;
	}
	par[root] = parent;
	if (root->right) {
		g[root->data].push_back(root->right->data);
		g[root->right->data].push_back(root->data);
	}
	preOrder(root->left, root, d);
	preOrder(root->right, root, d);
}

int getTime(node *root, int d) {
	if (root == nullptr) return d - 1;
	if (vis.count(root) > 0) {
		return -1;
	}
	vis[root] = 1;
	int op1 = getTime(root->left, d + 1);
	int op2 = getTime(root->right, d + 1);
	int op3 = getTime(par[root], d + 1);
	return max(op1, max(op2, op3));
}


void bfs(int src) {
	vector<int>vis(N, 0);
	queue<pair<int, int>>q;
	q.push({src, 0});
	vis[src] = 1;
	int timer = 0;
	while (!q.empty()) {
		int node = q.front().F;
		int t = q.front().S;
		timer = max(timer, t);
		q.pop();
		for (auto child : g[node]) {
			if (!vis[child]) {
				q.push({child, t + 1});
				vis[child] = true;
			}
		}
	}
	cout << timer << endl;
}

int height(node *root) {
	if (root == nullptr) return 0;
	int l = height(root->left);
	int h = height(root->right);
	return max(l, h) + 1;
}

int getMinTime(node *root, int tar, int &res, int &dist) {
	if (root == nullptr) return 0;
	if (root->data == tar) {
		int lh = height(root->left);
		int rh = height(root->right);
		// cout << lh << " " << rh << endl;
		dist = 0;
		res = max(res, max(lh, rh));
		return 1;
	}
	int ldist = -1, rdist = -1;
	int l = getMinTime(root->left, tar, res,  ldist);
	int r = getMinTime(root->right, tar, res, rdist);
	if (ldist != -1) {
		res = max(res, ldist + r + 1);
		dist = ldist + 1;
	} else if (rdist != -1) {
		res = max(res, rdist + l + 1);
		dist = rdist + 1;
	}
	return  max(l , r) + 1;
}
//check test cases
void solve() {
	//code here
	node *root = buildTree();
	int stNode = 8;
	preOrder(root, nullptr, stNode);
	bfs(stNode);
	cout << getTime(t, 0) << endl;
	int ans = 0, dist = -1;
	int temp = getMinTime(root, stNode, ans, dist);
	cout << ans << endl;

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