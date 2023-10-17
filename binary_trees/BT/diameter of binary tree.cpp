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
//height of of a tree
int height(node *root) {
	if (root == nullptr) {
		return 0;
	}
	int ls = height(root->left);
	int rs = height(root->right);
	return max(ls, rs) + 1;
}
int diameter_tree(node *root) {
	if (root == nullptr) {
		return 0;
	}
	int h1 = height(root->left);
	int h2 = height(root->right);
	int op1 = h1 + h2;
	int op2 = diameter_tree(root->left);
	int op3 = diameter_tree(root->right);
	return max(op1, max(op2, op3));
}

class Pair {
public:
	int height;
	int diameter;

};
Pair fastDiameter(node *root) {
	Pair p;
	if (root == nullptr) {
		p.diameter = p.height = 0;
		return p;
	}
	Pair left = fastDiameter(root->left);
	Pair right = fastDiameter(root->right);

	p.height = max(left.height, right.height) + 1;
	p.diameter = max(left.height + right.height, max(left.diameter, right.diameter));

	return p;
}





void solve() {
	//code here
	node *root = buildTree();
	cout << diameter_tree(root) << endl;
	Pair p = fastDiameter(root);
	cout << p.diameter << " " << p.height << endl;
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
