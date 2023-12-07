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

node *insertBST(node *root, int d) {
	if (root == nullptr) {
		return new node(d);
	}
	if (d <= root->data) {
		root->left = insertBST(root->left, d);
	} else {
		root->right = insertBST(root->right, d);
	}
	return root;
}

node *deleteBST(node *root, int d) {
	if (root == nullptr) {
		return nullptr;
	} else if (d == root->data) {
		//1.node with 0 children
		if (root->left == nullptr and root->right == nullptr) {
			delete root;
			return nullptr;
		}
		//2.node with 1 children
		if (root->left != nullptr and root->right == nullptr) {
			node *temp = root->left;
			delete root;
			return temp;
		}
		if (root->right != nullptr and root->left == nullptr) {
			node *temp = root->right;
			delete root;
			return temp;
		}
		//3. node with 2 children
		node *replace = root->right;
		// find the inrorder successor frm the right substree
		while (replace->left != nullptr) {
			replace = replace->left;
		}
		root->data = replace->data;
		root->right = deleteBST(root->right, replace->data);
		return root;
	} else {
		root->right = deleteBST(root->right, d);
		return root;
	}
	return root;
}


node *build_tree() {
	int d; cin >> d;
	node *root = nullptr;
	while (d != 1) {
		root = insertBST(root, d);
		cin >> d;
	}
	return root;
}



//check test cases
void solve() {
	//code here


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