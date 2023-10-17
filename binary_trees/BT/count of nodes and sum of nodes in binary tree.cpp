#include <bits/stdc++.h>
using namespace std;
using ll = long long;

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

//root left right
void printPreOrder(node *root) {
	if (root == nullptr) {
		return;
	}
	cout << root->data << " ";
	printPreOrder(root->left);
	printPreOrder(root->right);
}

int count(node *root) {
	if (root == NULL) {
		return 0;
	}
	return 1 + count(root->left) + count(root->right);
}

int sum_of_nodes(node *root) {
	if (root == nullptr) {
		return 0;
	}
	return root->data + sum_of_nodes(root->left) + sum_of_nodes(root->right);

}

void solve() {
	//code here
	node *root = buildTree();
	printPreOrder(root);
	cout << endl;
	cout << "no. of nodes:" << count(root) << endl;
	cout << "sum of all nodes:" << sum_of_nodes(root) << endl;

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
//	ll t; cin >> t; while (t--)
	solve();

	return 0;
}
