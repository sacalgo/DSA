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
		righ = NULL;
	}
};
void printInorder(node *root) {
	if (root == NULL) return;

	printInorder(root->left);
	cout << root->key << ",";
	printInorder(root->right);
}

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

class LinkedList {
public:
	node *head,
	     node *tail;
};
LinkedList tree2LL(node *root) {
	LinkedList l;
	if (root == NULL) {
		l.head = l.tail = NULL;
		return l;
	}
	// 4 cases
	if (root->left == NULL AND root->right == NULL) {
		l.head = l.tail = root;
		return l;
	} else if (root->left != NULL and root->right == NULL) {
		LinkedList leftLL = tree2LL(root->left);
		leftLL.tail->right = root;
		l.head = leftLl.head;
		l.tail = root;
	} else if (root->left == NULL and root->right != NULL) {
		LinkedList rightLL = tree2LL(root->right);
		root->right = rightLL.head;
		l.head = root;
		l.tail = rightLL.tail;
	} else {
		LinkedList leftLl = tree2LL(root->left);
		LinkedList rightLL = tree2LL(root->right);
		leftLl.tail->right = root;
		root->right = rightLL.head;
		l.head = leftLl.head;
		l.tail = rightLL.tail;

	}
	return l;
}



void solve() {
	//code here
	node *root = buildTree();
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
