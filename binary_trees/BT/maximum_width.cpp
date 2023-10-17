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

int height(node *root) {
	if (root == nullptr )return 0;
	int l = height(root->left);
	int h = height(root->right);
	return max(l, h) + 1;
}

void width_by_rec(node *root, vector<int>&count, int level) {
	if (root == nullptr) return ;
	count[level]++;
	width_by_rec(root->left, count, level + 1);
	width_by_rec(root->right, count, level + 1);
	return;
}
void max_width(node *root) {
	if (root == nullptr) {
		cout << 0 << endl;
		return;
	}
	int ans = 0;
	queue<node*>q;
	q.push(root);
	while (!q.empty()) {
		int sz = q.size();
		ans = max(ans, sz);
		while (sz--) {
			node *t = q.front();
			q.pop();
			if (t->left) q.push(t->left);
			if (t->right) q.push(t->right);
		}
	}
	cout << ans << endl;
}


//check test cases
void solve() {
	//code here
	node *root = buildTree();
	int h = height(root);
	cout << "height " << h << endl;
	vector<int>count(h + 1, 0);
	width_by_rec(root, count, 0);
	cout << *max_element(all(count)) << endl;
	max_width(root);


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
1 2 4 -1 -1 5 -1 -1 3 -1 8 6 -1 -1 7 -1 -1
height 4
3
3

*/