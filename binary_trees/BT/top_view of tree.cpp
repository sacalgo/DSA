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
vector<int> left_view(node *root) {
	if (root == nullptr) return {};
	vector<int>ans;
	queue<node *>q;
	q.push(root);
	while (!q.empty()) {
		node *temp = q.front();
		int sz = q.size();
		while (sz--) {
			node *t = q.front();
			q.pop();
			if (t->left) q.push(t->left);
			if (t->right) q.push(t->right);
		}
		ans.push_back(temp->data);
	}
	reverse(all(ans));
	return ans;
}
vector<int> right_view(node *root) {
	if (root == nullptr) {};
	queue<node*>q;
	vector<int>ans;
	q.push(root);
	while (!q.empty()) {
		node *temp;
		int sz = q.size();
		while (sz--) {
			temp = q.front();
			q.pop();
			if (temp->left) q.push(temp->left);
			if (temp->right) q.push(temp->right);
		}
		ans.push_back(temp->data);
	}
	return ans;
}
void top_view(node *root) {

	vector<int>lv = left_view(root);
	vector<int>rv = right_view(root);
	if (!lv.empty()) lv.pop_back();
	vector<int>ans(all(lv));
	for (auto it : rv) {
		ans.push_back(it);
	}
	for (auto it : ans) {
		cout << it << " ";
	}
	cout << endl;
}
void Top_View(node *root) {
	queue<node*, int>q;
	map<int, int>m;
	q.push({root, 0});
	while (!q.empty()) {
		node *t = q.front().first;
		int h = q.front().second;
		q.pop();
		if (m.find(h) == m.end()) {
			m[h] = t->data;
		}
		if (t->left) {
			q.push(t->left, h - 1);
		}
		if (t->right) {
			q.push(t->right, h + 1);
		}
	}
	for (auto it : m) {
		cout << it.second << " ";
	}
	cout << endl;

}
//check test cases
void solve() {
	//code here
	node *root = buildTree();
	top_view(root);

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