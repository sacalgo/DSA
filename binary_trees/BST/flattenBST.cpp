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

node *build_tree() {
	int d; cin >> d;
	node *root = nullptr;
	while (d != -1) {
		root = insertInBst(root, d);
		cin >> d;
	}
	return root;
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


class LinkedList {
public:
	node *head;
	node *tail;
};

void print_linked_list(node * root) {
	if (root == nullptr) return;
	while (root != nullptr) {
		cout << root->data << "->";
		root = root->right;
	}
	cout << endl;
}

LinkedList flatten(node *root) {
	LinkedList l;
	if (root == nullptr) {
		l.head = l.tail = nullptr;
		return l;
	}
	if (root->left == nullptr  and root->right == nullptr) {
		l.head = l.tail = root;
		return l;
	}
	//left is not nullptr
	if (root->left != nullptr and root->right == nullptr) {
		LinkedList leftLL = flatten(root->left);
		leftLL.tail->right = root;
		l.head = leftLL.head;
		l.tail = root;
		return l;
	}
	//right it not null
	if (root->left == nullptr and root->right != nullptr) {
		LinkedList rightLL = flatten(root->right);
		root->right = rightLL.head;
		l.head = root;
		l.tail = rightLL.tail;
		return l;
	}
	//both sides are not null
	LinkedList leftLL = flatten(root->left);
	LinkedList rightLL = flatten(root->right);
	leftLL.tail->right = root;
	root->right = rightLL.head;
	l.head = leftLL.head;
	l.tail = rightLL.tail;
	return l;
}

//check test cases
void solve() {
	//code here
	node *root = build_tree();
	bfs(root);
	LinkedList l = flatten(root);
	node *r = l.head;
	print_linked_list(l.head);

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