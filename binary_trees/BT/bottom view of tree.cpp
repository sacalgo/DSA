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
void bottomView(node *root) {
	if (root == nullptr) return ;
	queue<pair<node *, int >>q;
	map<int, int>mp;
	q.push({root, 0});
	while (!q.empty()) {
		node *t = q.front().first;
		int h = q.front().second;
		q.pop();
		mp[h] = t->data;
		if (t->left)q.push({t->left, h - 1});
		if (t->right) q.push({t->right, h + 1});
	}
	for (auto it : mp) {
		cout << it.S << " ";
	}
	cout << endl;
}

//check test cases
void solve() {
	//code here
	node *root = buildTree();
	bottomView(root);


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
20 8 5 -1 -1 3 10 -1 -1 14 -1 -1 22 4 -1 -1  25 -1 -1
output:5 10 4 14 25
*/