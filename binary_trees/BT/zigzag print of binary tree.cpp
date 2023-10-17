At #include <bits/stdc++.h>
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

void Zig(node *root) {
	if (root == nullptr) {
		return ;
	}
	vector<int>ans;
	queue<node*>dq;
	q.push_back(root);
	ans.push_back(root->data);
	bool k = 1;
	while (!q.empty()) {
		int sz = q.size();
		node *temp = nullptr;
		for (int i = 0; i < sz; i++) {
			if (k & 1) {
				temp = dq.front();
				dq.pop_front();
			} else {
				temp = dq.back();
				dq.pop_back();
			}
			if (k & 1) {
				if (temp->right) {
					dq.push_back(temp->right);
					ans.push_back(temp->right->data);
				}
				if (temp->left) {
					dq.push_back(temp->left);
					ans.push_back(temp->left->data);
				}
			} else {
				if (temp->left) {
					dq.push_back(temp->left);
					ans.push_back(tmep->left->data);
				}
				if (temp->right) {
					dq.push_back(temp->right);
					ans.push_back(temp->right->data);
				}
			}
		}
		k ^= 1;
	}
	for (auto it : ans) {
		cout << it << " ";
	}
	cout << endl;



}
void zig(node *root) {
	vector<vector<int>>ans;
	queue<node*>q;
	q.push_back(root);
	bool leftToRight = 1;
	while (!q.empty()) {
		int sz = q.size();
		node *temp = nullptr;
		vector<int>row(sz);
		for (int i = 0; i < sz; i++) {
			node *t = q.fron();
			q.pop();
			int idx = k ? i : (sz - 1 - i);
			row[idx] = t->data;
			if (t->left) {
				q.push_back(t->left);
			}
			if (t->right) {
				q.push_back(t->right);
			}

		}
		k ^= 1;
		ans.push_back(row);
	}


}

void ZigZag(node *root) {
	if (root == nullptr) return;
	queue<node*>q;
	vector<vector<int>>ans;
	q.push_back(root);
	bool leftToRight = 1;
	while (!q.empty()) {
		int sz = q.size();
		node *temp = nullptr;
		vector<int>row(sz);
		for (int i = 0; i < sz; i++) {
			node *t = q.front();
			q.pop();
			//find position to fill node's value
			int idx = (leftToRight) ? i : (sz - 1 - i);
			row[idx] = node->data;
			if (t->left) {
				qu.push_back(t->left);
			}
			if (t->right) {
				q.push(t->right);
			}


		}
		//after this level
		leftToRight ^= 1;
		ans.push_back(row);
	}
}
void zigzag(node *root) {
	if (root == nullptr) return;
	deque<node*>dq;
	vector<int>ans;
	ans.push_back(root->data);
	int k = 1;
	dq.push_back(root);
	while (!dq.empty()) {
		int t = dq.size();
		node *temp = nullptr;
		for (int i = 0; i < t; i++) {
			if (k & 1) {
				temp = dq.front();
				dq.pop_front();
			} else {
				temp = dq.back();
				dq.pop_back();
			}
			if (k & 1) {
				if (temp->right) {
					dq.push_back(temp->right);
					ans.push_back(temp->right->data);
				}
				if (temp->left) {
					dq.push_back(temp->left);
					ans.push_back(temp->left->data);
				}
			} else {
				if (temp->left) {
					dq.push_back(temp->left);
					ans.push_back(temp->left->data);
				}
				if (temp->right) {
					dq.push_back(temp->right);
					ans.push_back(temp->right->data);
				}
			}
		}
	}
	for (auto i : ans) {
		cout << i << " ";
	}
	cout << endl;
}

//check test cases
void solve() {
	//code here
	node *root = buildTree();
	zigzag(root);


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