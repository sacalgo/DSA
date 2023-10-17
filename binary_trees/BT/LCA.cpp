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
	node *root = new node(d);
	root->left = buildTree();
	root->right = buildTree();
	return root;
}
void bfs(node *root) {
	queue<node*>q;
	q.push(root);
	q.push(nullptr);
	while (!q.empty()) {
		node *temp = q.front();
		q.pop();
		if (temp == nullptr) {
			cout << endl;
			if (!q.empty()) {
				q.push(nullptr);
			}
		} else {
			cout << temp->data << " ";
			if (temp->left) q.push(temp->left);
			if (temp->right) q.push(temp->right);
		}
	}
}
int  LCA(node *root, int x, int y) {
	if (root == nullptr) return -1;
	if (root->data == x or root->data == y) {
		return root->data;
	}
	int l = LCA(root->left, x, y);
	int r = LCA(root->right, x, y);
	if (l != -1 and r != -1) {
		return root->data;
	}
	if (l == -1) {
		return r;
	}
	return l;
}
//check test cases
void solve() {
	//code here
	node *root = buildTree();
	bfs(root);
	cout << endl;
	cout << endl;
	int x, y; cin >> x >> y;
	cout << "LCA of " << x << " " << y << "->" << LCA(root, x, y) << endl;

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

1 2 4 6 -1 -1 7 10 -1 -1 11 -1 -1 5 8 -1 -1 9 -1 -1 3 -1 -1

5 2
output:LCA of x, y->2

*/