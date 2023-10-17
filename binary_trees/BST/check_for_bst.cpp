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
		left = right = nullptr;
	}
};
node *insertInBst(node *root, int d) {
	if (root == nullptr) return new node(d);
	if (d <= root->data) {
		root->left = insertInBst(root->left, d);
	} else {
		root->right = insertInBst(root->right, d);
	}
	return root;
}
node *bt() {
	int d; cin >> d;
	if (d == -1) {
		return nullptr;
	}
	node *root = new node(d);
	root->left = bt();
	root->right = bt();
	return root;
}
node *build_tree() {
	int d; cin >> d;
	node *root = nullptr;
	while (d != -1) {
		root = insertInBst(root, d);
		cin >> d;
	}
	return root;
}
node *deleteInBstnode(node *root, int d) {
	if (root == nullptr)return NULL;
	if (d < root->data) {
		root->left = deleteInBstnode(root->left, d);
	} else if (d > root->data) {
		root->right = deleteInBstnode(root->right, d);
	} else {
		//1. 0 children
		if (root->left == nullptr and root->right == nullptr) {
			delete root;
			return NULL;
		}
		//2. 1 children cases
		if (root->left == nullptr) {
			node *temp = root->right;
			delete root;
			return temp;
		}
		if (root->right == nullptr) {
			node *temp = root->left;
			delete root;
			return temp;
		}
		//3. 2 children cases
		node *t = root->right;
		while (t->left != nullptr) {
			t = t->left;
		}
		root->data = t->data;
		root->right = deleteInBstnode(root->right, root->data);
	}
	return root;
}
void inorder(node *root) {
	if (root == nullptr) return ;
	inorder(root->left);
	cout << root->data << ' ';
	inorder(root->right);
	return;
}

void bfs(node *root) {
	if (root == nullptr) return;
	queue<node*>q;
	q.push(root);
	q.push(nullptr);
	while (!q.empty()) {
		node *t = q.front();
		q.pop();
		if (t == nullptr) {
			cout << endl;
			if (!q.empty()) {
				q.push(nullptr);
			}
		} else {
			cout << t->data << " ";
			if (t->left) q.push(t->left);
			if (t->right) q.push(t->right);
		}
	}
	cout << endl;
}

bool checkForBst(node *root, int mn, int mx) {
	if (root == nullptr) return true;
	bool leftBST = checkForBst(root->left, mn, root->data);
	bool rightBST = checkForBst(root->right, root->data, mx);
	if (root->data >= mn and root->data < mx and leftBST and rightBST) {
		return true;
	}
	return false;
}
//check test cases
void solve() {
	//code here
	// node *root = build_tree();
	node *rt = bt();
	// if (root == nullptr) cout << "NULL" << endl;
	// inorder(root);
	// cout << endl;
	// bfs(root);
	// root = deleteInBstnode(root, 5);
	// inorder(root);
	// cout << endl;
	// bfs(root);
	if (checkForBst(rt, INT_MIN, INT_MAX)) {
		cout << "Tree is Bst" << endl;
	} else {
		cout << "Tree is not bst" << endl;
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