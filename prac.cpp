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


struct node {

	node *left, right;
	int data;
	node(int d) {
		data = d;
		left = right = nullptr;
	}
};

node *buildTree() {
	int d; cin >> d;
	if (d == -1) {
		return null;
	}
	node *root = new node(d);
	root->left = buildTree();
	root->right = buildTree();
	return root;
}

node *insertBST(node *root, int d) {
	if (root == nullptr) {
		return new node(d);
	}
	if (d <= root->data) {
		root->left = insertBST(root->left, d);
	} esle{
		root->right = insertBST(root->right, d);
	}
	return root;
}

node *deleteInBST(node *root, int d) {
	if (root == nullptr) return nullptr;
	if (root->data < d) {
		root->left = deleteInBST(root->left, d);
		return root;
	} else if (root->data == d) {
		//1. child node
		if (!root->left and !root->right) {
			delete root;
			return nullptr;
		}
		//2. node with one child node
		if (root->left and !root->right) {
			node *temp = root->left;
			delete root;
			return temp;
		}
		if (root->right and !root->left) {
			node *temp = root->right;
			delete root;
			return temp;
		}
		//3. node with both nodes
		node *temp = root->right;
		while (temp->next != nullptr) {
			temp = temp->left;
		}
		root->data = temp->data;
		root->right = deleteInBST(root->right, temp->data);
		return root;

	} else {
		root->right = deleteInBST(root->right, d);
		return root;
	}
	return nullptr;
}

bool search(node *root, int d) {
	if (root == nullptr) {
		return false;
	}
	if (root->data == d) {
		return true;
	}
	if (d > root->data) {
		return search(root->left, d);
	} else {
		return search(root->right, d);
	}
	return false;
}
bool checkforBST(node *root, int mn, int mx) {
	if (root == nullptr) return true;
	bool l = checkforBST(root->left, mn, root->data);
	bool r = checkforBST(root->right, root->data, mx);
	if (l and r and root->data < mx and root->data >= mn) {
		return true;
	}
	return false;
}

struct linkedList {
	node *head, *tail;
};
linkedList flattenBST(node *root) {
	linkedList l;
	if (root == nullptr) {
		l.head = nullptr, l.tail = nullptr;
		return l;
	}
	linkedList lf = flattenBST(root->left);
	linkedList rf = flattenBST(root->right);
	if (root->)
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
	solve();
	return 0;
}