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


//accpets the old root node and data and returns
//new root node
node *insertInBst(node *root, int d) {
	//base case
	if (root == nullptr) {
		return new node(d);
	}
	if (d <= root->data) {
		root->left = insertInBst(root->left, d);
	} else {
		root->right = insertInBst(root->right, d);
	}
	return root;
}

node *build_tree() {
	//read list of numbers till -1
	int d; cin >> d;
	node *root = nullptr;
	while (d != -1) {
		root = insertInBst(root, d);
		cin >> d;
	}
	return root;
}

int search(node *root, int d) {
	if (root == nullptr) return -1;
	if (root->data == d) return root->data;
	if (d < root->data) {
		return search(root->left, d);
	} else {
		return search(root->right, d);
	}
	return -1;
}

//inorder
void inorder(node *root) {
	if (root == nullptr) {
		return;
	}
	inorder(root->left);
	cout << root->data << ", ";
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
			cout << '\n';
			if (!q.empty()) {
				q.push(nullptr);
			}
		} else {
			cout << t->data << " ";
			if (t->left) q.push(t->left);
			if (t->right) q.push(t->right);
		}
	}
}

node *deleteInBst(node *root, int d) {
	if (root == nullptr )return nullptr;
	else if (d < root->data) {
		root->left = deleteInBst(root->left, d);
		return root;
	} else if (d == root->data) {

		//1. Node with 0 children
		if (root->left == nullptr and root->right == nullptr) {
			delete root;
			return NULL;
		}
		//2.Node with 1 children
		if (root->left != nullptr and root->right == nullptr) {
			node *temp = root->left;
			delete root;
			return temp;
		}
		if ( root->right != nullptr and root->left == nullptr) {
			node *temp = root->right;
			delete root;
			return temp;
		}
		//3. case with 2 childrens
		node *replace = root->right;
		//Find the inorder successor from the right subtree
		while (replace->left != nullptr) {
			replace = replace->left;
		}
		root->data = replace->data;
		root->right = deleteInBst(root->right, replace->data);
		return root;
	} else {
		root->right = deleteInBst(root->right, d);
		return root;
	}
	return root;
}
//check test cases
void solve() {
	//code here
	node *root = build_tree();
	if (root == nullptr) cout << "NULL" << endl;
	inorder(root);
	cout << endl;
	bfs(root);
	cout << endl;
	cout << search(root, 8) << endl;
	cout << search(root, 10) << endl;
	root = deleteInBst(root, 3);
	inorder(root);
	cout << endl;
	bfs(root);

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