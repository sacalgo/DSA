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

class node {
public:
	int data;
	node *left, *right;
	node(int d) {
		data = d;
		left = nullptr;
		right = nullptr;
	}
};
node *buildTree() {
	int d; cin >> d;
	if (d == -1) {
		return nullptr;
	}
	node *root = new node(d);
	root->left = buildTree();
	root->right = buildTree();
	return root;
}
void assign_distances(node *root, int d, vector<int>&dist) {
	if (root == nullptr) return;
	dist[root->data] = d;
	assign_distances(root->left, d + 1, dist);
	assign_distances(root->right, d + 1, dist);
	return;
}

int farthest_nodes(node *root, int tar, int d, vector<int>&dist) {
	if (root == nullptr) return -1;
	if (root->data == tar) {
		assign_distances(root, 0, dist);
		return 1;
	}
	int l = farthest_nodes(root->left, tar, d + 1, dist);
	if (l != -1) {
		dist[root->data] = l;
		assign_distances(root->right,  l + 1, dist);
		return 1 + l;
	}
	int r = farthest_nodes(root->right, tar, d + 1, dist);
	if (r != -1) {
		dist[root->data] = r;
		assign_distances(root->left, r + 1, dist);
		return 1 + r;
	}
	return -1;
}
//check test cases
void solve() {
	//code here
	node *root = buildTree();
	int tar = 3;
	vector<int>dist(15, -1);
	int temp = farthest_nodes(root, tar, 0, dist);

	for (int i = 1; i <= 10; i++) {
		cout << i << "->" << dist[i] << endl;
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

/*

1 2 4 -1 -1 5 7 -1 -1 8 -1 -1 3 -1 6 -1 9 -1 10 -1 -1
output of dist array :
1->1
2->2
3->0
4->3
5->3
6->1
7->4
8->4
9->2
10->3
*/