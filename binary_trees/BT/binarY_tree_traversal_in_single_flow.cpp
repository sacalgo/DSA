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
node *buildTree() {
	int d; cin >> d;
	if (d == -1) {
		return NULL;
	}
	node *root = new node(d);
	root->left = buildTree();
	root->right = buildTree();
	return root;
}

void pr(node *root) {
	if (root == nullptr) return ;
	cout << root->data << " ";
	pr(root->left);
	pr(root->right);
}
void ino(node *root) {
	if (root == nullptr) return;
	ino(root->left);
	cout << root->data << " ";
	ino(root->right);
}
void pos(node *root) {
	if (root == nullptr) return;
	pos(root->left);
	pos(root->right);
	cout << root->data << " ";
}
void traversals(node *root) {
	if (root == nullptr) return;
	vector<int>pre, in, post;
	stack<pair<node*, int>>st;
	st.push({root, 1});
	while (!st.empty()) {
		node *t = st.top().first;
		int num = st.top().second;
		if (num == 1) {
			pre.push_back(t->data);
			st.top().second++;
			if (t->left) st.push({t->left, 1});
		} else if (num == 2) {
			in.push_back(t->data);
			st.top().second++;
			if (t->right) st.push({t->right, 1});
		} else {
			post.push_back(t->data);
			st.pop();
		}
	}
	for (auto i : pre) {
		cout << i << " ";
	}
	cout << endl;
	for (auto i : in) {
		cout << i << ' ';
	}
	cout << endl;
	for (auto i : post) {
		cout << i << " ";
	}
	cout << endl;
}
//check test cases
void solve() {
	//code here
	node *root = buildTree();
	// pr(root);
	// cout<<endl;
	// ino(root);
	// cout<<endl;
	// pos(root);
	// cout<<endl;
	traversals(root);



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