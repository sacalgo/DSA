#include <bits/stdc++.h>
using namespace std;
using ll = long long;

const int inf = 1e9;
const int mod = 1e9 + 7;

class node {
public:
	int data;
	node *left;
	node *right;
	node(int d) {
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
	queue<node *>q;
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
}
node *createTreeFromPre(int *in, int *pre, int s, int e) {
	static int i = 0; //it initialized only once
	// cout << i << endl;
	if (s > e) {
		return NULL;
	}
	node *root = new node(pre[i]);
	int idx = -1;
	for (int j = s; j <= e; j++) {
		if (in[j] == pre[i]) {
			// cout << j << endl;
			idx = j;
			break;
		}
	}
	i++;
	root->left = createTreeFromPre(in, pre, s, idx - 1);
	root->right = createTreeFromPre(in, pre, idx + 1, e);
	return root;
}
node *createTreeFromPost(int *in, int *post, int s, int e) {
	static int i = e;
	if (s > e) {
		return nullptr;
	}
	node *root = new node(post[i]);
	int idx = -1;
	for (int j = s; j <= e; j++) {
		if (post[i] == in[j]) {
			idx = j;
			break;
		}
	}
	i--;
	root->right = createTreeFromPost(in, post, idx + 1, e);
	root->left = createTreeFromPost(in, post, s, idx - 1);
	return root;
}
void printPostOrder(node *root) {
	if (root == nullptr) {
		return;
	}
	printPostOrder(root->left);
	printPostOrder(root->right);
	cout << root->data << " ";
}
//check test cases
void solve() {
	//code here
	int pre[] = {1, 2, 3, 4, 8, 5, 6, 7};
	int  in[] = {3, 2, 8, 4, 1, 6, 7, 5};
	int post[] = {3, 8, 4, 2, 7, 6, 5, 1};
	node *root = createTreeFromPre(in, pre, 0, 7);
	// cout << root->data << endl;
	bfs(root);
	printPostOrder(root);
	cout << endl;
	root = createTreeFromPost(in, post, 0, 7);
	// cout << root->data << endl;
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
	solve();

	return 0;
}