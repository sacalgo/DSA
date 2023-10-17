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

//height of of a tree
int height(node *root) {
	if (root == nullptr) {
		return 0;
	}
	int ls = height(root->left);
	int rs = height(root->right);
	return max(ls, rs) + 1;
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

class HBpair {
public:
	int height;
	bool balance;
};
HBpair isHeightBalance(node *root) {
	HBpair p;
	if (root == nullptr) {
		p.height = 0;
		p.balance = true;
		return p;
	}
	HBpair left = isHeightBalance(root->left);
	HBpair right = isHeightBalance(root->right);
	p.height = max(left.height, right.height) + 1;
	if (abs(left.height - right.height) <= 1 and left.balance and right.balance) {
		p.balance = true;
	} else {
		p.balance = false;
	}
	return p;
}



void solve() {
	//code here
	node *root = buildTree();
	if (isHeightBalance(root).balance) {
		cout << "balance" << endl;
	} else {
		cout << "not balanced" << endl;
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
//	ll t; cin >> t; while (t--)
	solve();

	return 0;
}
