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
//bfs
void bfs(node *root) {
	queue<node*>q;
	q.push(root);
	q.push(nullptr);
	while (!q.empty()) {
		node *f = q.front();
		if (f == nullptr) {
			cout << endl;
			q.pop();
			if (!q.empty()) {
				q.push(nullptr);
			}
		} else {
			cout << f->data << " ";
			q.pop();
			if (f->left) {
				q.push(f->left);
			}
			if (f->right) {
				q.push(f->right);
			}
		}
	}
	return ;
}

vector<int> rightView(node *root) {
	vector<int>ans;
	queue<node*>q;
	if (!root) return ans;
	q.push(root);
	while (!q.empty()) {
		int sz = q.size();
		node *t;
		while (sz--) {
			t = q.front();
			q.pop();
			if (t->left) q.push(t->left);
			if (t->right) q.push(t->right);

		}
		ans.push_back(t->data);
	}
	return ans;
}

void printRightView(node *root, int level, int &maxlevel) {
	if (root == nullptr) {
		return;
	}
	if (maxlevel < level) {
		cout << root->data << " ";
		maxlevel = level;
	}
	//right
	printRightView(root->right, level + 1, maxlevel);

	//left
	printRightView(root->left, level + 1, maxlevel);
}


void solve() {
	//code here
	node *root = buildTree();
	int mx = -1;
	bfs(root);
	cout << endl;
	printRightView(root, 0, mx);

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
