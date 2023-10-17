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
void left_print(node *root) {
	if (root == nullptr) return;
	if (root->left) {
		cout << root->data << " ";
		left_print(root->left);
	} else if (root->right) {
		cout << root->data << " ";
		left_print(root->right);
	}
}
void right_print(node *root) {
	if (root == nullptr) return;
	if (root->right) {
		right_print(root->right);
		cout << root->data << " ";
	} else if (root->left) {
		right_print(root->left);
		cout << root->data << " ";
	}
}
void leaf_nodes_print(node *root) {
	if (root == nullptr) return;
	if (root->left == nullptr and root->right == nullptr) {
		cout << root->data << " ";
	}
	leaf_nodes_print(root->left);
	leaf_nodes_print(root->right);
}
void boundary_traversal(node *root) {
	if (root == nullptr) return;
	cout << root->data << " ";
	left_print(root->left);
	leaf_nodes_print(root);
	right_print(root->right);
}
//check test cases
void solve() {
	//code here
	node *root = buildTree();
	boundary_traversal(root);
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
20 8 4 -1 -1 12 10 -1 -1 14 -1 -1 22 -1 25 -1 -1
output:20 8 4 10 14 25 22
*/