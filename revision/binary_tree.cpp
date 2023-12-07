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
		left = nullptr;
		right = nullptr;
	}
};

node *buildTree() {
	int d; cin >> d;
	if (d == -1) {
		return nullptr;
	}
	node *n = new node(d);
	n->left = buildTree();
	n->right = buildTree();
	return n;
}
void bfs(node *root) {
	queue<node *>q;
	q.push(root);
	q.push(nullptr);
	while (!q.empty()) {
		node *f = q.front();
		q.pop();
		if (f == nullptr) {
			cout << endl;
			if (!q.empty()) {
				q.push(nullptr);
			}
		} else {
			cout << f->data << " ";
			if (f->left) {
				q.push(f->left);
			}
			if (f->right) {
				q.push(f->right);
			}
		}
	}
}

int lca(node *root, int x, int y) {
	if (root == nullptr) return -1;
	if (root->data == x or root->data == y) {
		return root->data;
	}
	int l = lca(root->left, x, y);
	int r = lca(root->right, x, y);
	if (l != -1 and r != -1) {
		return root->data;
	}
	if (l != -1) {
		return l;
	}
	return r;
}

int height(node *root) {
	if (root == nullptr) return 0;
	int h1 = height(root->left);
	int h2 = height(root->right);
	return max(h1, h2) + 1;
}


int diamter_tee(node *root) {
	if (root == nullptr) return 0;
	int h1 = height(root->left);
	int h2 = height(root->right);
	int op1 = h1 + h2;
	int op2 = diameter_tree(root->left);
	int op3 = diameter_tree(root->right);

	return max(op1, max(op2, op3));
}

pair<int, int>Pair;
Pair diameter(node *root) {
	Pair p;
	if (root == nullptr ) {
		p.first = 0, p.second = 0;
		return p;
	}
	Pair l = diameter(root->left);
	Pair r = diameter(root->right);

	p.first = max(l.first, r.first) + 1;
	p.second = max(l.first + r.first, max(l.second, r.second));

	return p;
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