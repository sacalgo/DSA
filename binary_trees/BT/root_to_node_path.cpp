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
void inorder(node *root) {
	if (root == nullptr) return;
	inorder(root->left);
	cout << root->data << " ";
	inorder(root->right);
	return;

}


vector<int>ans;
int  node_to_path(node *root, int target) {
	if (root == nullptr) return -1;
	if (root->data == target) {
		cout << root->data << " ";
		ans.push_back(root->data);
		return root->data;
	}
	int l = node_to_path(root->left, target);
	int r = node_to_path(root->right, target);
	if (l != -1) {
		cout << root->data << " ";
		ans.push_back(root->data);
		return l;
	} else if (r != -1) {
		cout << root->data << " ";
		ans.push_back(root->data);
		return r;
	}
	return -1;
}

//check test cases
void solve() {
	//code here
	node *root = buildTree();
	// inorder(root);
	// cout << endl;
	int x; cin >> x;
	int an = node_to_path(root, x);
	cout << endl;
	reverse(all(ans));
	for (auto it : ans) {
		cout << it << " ";
	}
	cout << endl;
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
1 2 4 -1 -1 5 6 -1 -1 7 -1 -1 3 -1 -1
7
output:
7 5 2 1
1 2 5 7

*/