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
void Inorder(node *root) {
	if (root == nullptr) {
		return;
	}
	Inorder(root->left);
	cout << root->data << " ";
	Inorder(root->right);
}
void preOrder(node *root) {
	if (root == nullptr) {
		return;
	}
	cout << root->data << " ";
	preOrder(root->left);
	preOrder(root->right);
}
void postOrder(node *root) {
	if (root == nullptr) {
		return;
	}
	postOrder(root->left);
	postOrder(root->right);
	cout << root->data << " ";
}
int height(node *root) {
	if (root == nullptr) {
		return 0;
	}
	int h1 = height(root->left);
	int h2 = height(root->right);
	return max(h1, h2) + 1;
}

void printKthLevel(node *root, int k) {
	if (root == nullptr) {
		return;
	}
	if (k == 1) {
		cout << root->data << " ";
	}
	printKthLevel(root->left, k - 1);
	printKthLevel(root->right, k - 1);
	return;
}
void printLevelWise(node *root) {
	int h = height(root);
	for (int i = 1; i <= h; i++) {
		cout << i << " th level->" << endl;
		printKthLevel(root, i);
		cout << endl;
	}
}

void bfs(node *root) {
	queue<node *>q;
	q.push(root);
	q.push(nullptr);
	while (!q.empty()) {
		node *cur = q.front();
		q.pop();
		if (cur == nullptr) {
			cout << endl;
			if (!q.empty()) {
				q.push(nullptr);
			}
		} else {
			cout << cur->data << " ";
			if (cur->left) {
				q.push(cur->left);
			}
			if (cur->right) {
				q.push(cur->right);
			}
		}
	}
}

int  no_nodes(node *root, int &sum) {
	if (root == nullptr) {
		return 0;
	}
	sum += root->data;
	return 1 + no_nodes(root->left, sum) + no_nodes(root->right, sum);
}


int diameter(node *root) {
	if (root == nullptr) {
		return 0;
	}
	int h1 = height(root->left);
	int h2 = height(root->right);
	int op1 = h2 + h1;
	int op2 = diameter(root->left);
	int op3 = diameter(root->right);
	return max(op1, max(op2, op3));
}

struct Pair {
	int h;
	int d;
};
Pair fastDiameter(node *root) {
	Pair p;
	if (root == nullptr) {
		p.h = 0, p.d = 0;
		return p;
	}
	Pair p1 = fastDiameter(root->left);
	Pair p2 = fastDiameter(root->right);
	p.h = max(p1.h, p2.h) + 1;
	p.d = max(p1.h + p2.h, max(p1.d, p2.d));
	return p;
}
//check test cases
void solve() {
	//code here
	node *root = buildTree();
	// cout << root->data << endl;
	preOrder(root);
	cout << endl;
	Inorder(root);
	cout << endl;
	postOrder(root);
	cout << endl;
	cout << "height->" << height(root) << endl;
	int k = 3;
	cout << k << " th level->";
	printKthLevel(root, k);
	cout << endl;
	printLevelWise(root);
	cout << endl;
	bfs(root);
	cout << endl;
	int sum = 0;
	cout << "no of nodes " << no_nodes(root, sum) << endl;
	cout << "sum of nodes " << sum << endl;
	cout << "diameter of tree " << diameter(root) << endl;

	Pair dia = fastDiameter(root);
	cout << "diamter->" << dia.d << " height->" << dia.h << endl;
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