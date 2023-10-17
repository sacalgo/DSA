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

vector<int>pre, in;

class node {
public:
	int data;
	node *left, *right;
	node (int d) {
		data = d;
		left = right = nullptr;
	}
};

node *insertInBST(node *root, int d) {
	if (root == nullptr) return new node(d);
	if (d <= root->data) {
		root->left = insertInBST(root->left, d);
	} else {
		root->right = insertInBST(root->right, d);
	}
	return root;
}

node *buildBST() {
	int d; cin >> d;
	node *root = nullptr;
	while (d != -1) {
		root = insertInBST(root, d);
		cin >> d;
	}
	return root;
}

void preorder(node *root) {
	if (root == nullptr) return ;
	cout << root->data << " ";
	pre.push_back(root->data);
	preorder(root->left);
	preorder(root->right);
}
void bfs(node *root) {
	if (root == nullptr) return;
	queue<node *>q;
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
			cout << t->data << ' ';
			if (t->left) q.push(t->left);
			if (t->right) q.push(t->right);
		}
	}
}
node *construc_tree(int s, int e) {
	static int i = 0;
	if (s > e)  return nullptr;
	node *root = new node(pre[i]);
	int idx = -1;
	for (int j = s; j <= e; j++) {
		if (in[j] == pre[i]) {
			// cout << " hello " << " " << s << " " << e << endl;
			idx = j;
			break;
		}
	}
	// cout << "hello there" << endl;
	i++;
	root->left = construc_tree(s, idx - 1);
	root->right = construc_tree(idx + 1, e);
	return root;
}

//check test cases
void solve() {
	//code here
	node *root = buildBST();
	preorder(root);
	cout << endl;
	in = pre; sort(all(in));
	cout << "bfs :" << endl;
	bfs(root);
	cout << endl;
	for (auto i : pre) {
		cout << i << ' ';
	}
	cout << endl;
	for (auto i : in) {
		cout << i << ' ';
	}
	cout << endl;
	node *r = construc_tree(0, 5);
	bfs(r);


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