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

void preOrder(node *root) {
	if (root == nullptr) return;
	vector<int>ans;
	stack<node*>st;
	st.push(root);
	while (!st.empty()) {
		node* temp = st.top();
		st.pop();
		ans.push_back(temp->data);
		cout << temp->data << " ";
		if (temp->right) st.push(temp->right);
		if (temp->left) st.push(temp->left);
	}
	// cout << ans.size() << endl;
	// for (auto i : ans) {
	// 	cout << i << " ";
	// }
	cout << endl;
}


void recIn(node *root) {
	if (!root) return;
	recIn(root->left);
	cout << root->data << " ";
	recIn(root->right);
	return;
}
void inOrder(node *root) {
	if (root == nullptr) return;
	vector<int>ans;
	stack<node*>st;
	node *t = root;
	while (1) {
		if (t != nullptr) {
			st.push(t);
			t = t->left;
		} else {
			if (st.empty()) break;
			t = st.top();
			st.pop();
			cout << t->data << " ";
			// ans.push_back(t->data);
			t = t->right;
		}
	}
	// for (auto i : ans) {
	// 	cout << i << " ";
	// }
	cout << endl;

	/*
	st.push(root);
	node *prev = nullptr;
	while (!st.empty()) {
		node *t = st.top();
		if (t->left == nullptr and t->right == nullptr) {
			prev = t;
			ans.push_back(t->data);
			st.pop();
			continue;
		}
		if (t->right and prev == t->right) {
			st.pop();
			prev = t;
			continue;
		}
		if (t->left and prev != t->left) {
			st.push(t->left);
			continue;
		} else if (t->right) {
			ans.push_back(t->data);
			st.push(t->right);
			continue;
		}
		ans.push_back(t->data);
		st.pop();
		prev = t;
	}
	for (auto i : ans) {
		cout << i << " ";
	}
	cout << endl;

	*/
}


void recPost(node *root) {
	if (!root) return;
	recPost(root->left);
	recPost(root->right);
	cout << root->data < " ";
	return;
}
void postOrder(node *root) {

	//using two stacks
	stack<node*>st1, st2;
	if (root == nullptr) return;
	st1.push(root);
	while (!st1.empty()) {
		node *t = st1.top();
		st1.pop();
		st2.push(t);
		if (t->left) st1.push(t->left);
		if (t->right) st1.push(t->right);
	}
	while (!st2.empty()) {
		cout << st2.top()->data << " ";
		st2.pop();
	}
	cout << endl;

	//using one stack
	stack<node*>st;
	vector<int>post;
	while (cur != nullptr or !st.empty()) {
		if (cur != null) {
			st.push(cur);
			cur = cur->left;
		} else {
			node *temp = st.top()->right;
			if (temp == nullptr) {
				temp = st.top();
				st.pop();
				post.push_back(temp);
				while (!st.empty()  and temp == st.top()->right) {
					temp = st.top();
					st.pop();
					pos.push(temp->val);
				}

			} else {
				cur = temp;
			}
		}
	}



	/*
	node *prev = nullptr;
	stack<node *>st;
	st.push(root);
	vector<int>ans;
	while (!st.empty()) {
		node *t = st.top();
		// cout << "hello " << endl;
		if (t->right == nullptr and t->left == nullptr) {
			ans.push_back(t->data);
			prev = t;
			st.pop();
			continue;
		}
		if (t->right and prev == t->right) {
			ans.push_back(t->data);
			prev = t;
			st.pop();
			continue;
		}
		if (t->left and prev != t->left) {
			st.push(t->left);
			continue;
		} else if (t->right) {
			st.push(t->right);
			continue;
		}
		ans.push_back(t->data);
		prev = t;
		st.pop();
	}
	for (auto i : ans) {
		cout << i << ' ';
	}
	cout << endl;
	*/
}


//check test cases
void solve() {
	//code here

	node *root = buildTree();
	// cout << root->data << " ";
	cout << endl;
	preOrder(root);
	cout << endl;
	inOrder(root);
	cout << endl;
	postOrder(root);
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

1 2 4 -1 -1 5 -1 -1 3 6 -1 7 -1 8 -1 -1 -1
output:

1 2 4 5 3 6 7 8

4 2 5 1 6 7 8 3
4 2 5 1 6 7 8 3

4 5 2 8 7 6 3 1
4 5 2 8 7 6 3 1

*/