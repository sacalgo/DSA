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

node *buildTreeFromArray(int *a, int s, int e) {
	if (s > e) {
		return nullptr;
	}
	int mid = (s + e) / 2;
	node *root = new node(a[mid]);
	root->left = buildTreeFromArray(a, s, mid - 1);
	root->right = buildTreeFromArray(a, mid + 1, e);
	return root;
}

void solve() {
	//code here
	int a[] = {1, 2, 3, 4, 5, 6, 7};
	int n = 7;
	node *root = buildTreeFromArray(a, 0, n - 1);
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
//	ll t; cin >> t; while (t--)
	solve();

	return 0;
}
